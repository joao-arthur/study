import invoicesJSON from "../assets/invoices.json" with { type: "json" };
import playsJSON from "../assets/plays.json" with { type: "json" };

/**
 * @param { { readonly playID: string; readonly audience: number } } performance 
 */
export function tragedyEarnings(performance) {
    return Math.max(performance.audience - 30, 0);
}

/**
 * @param { { readonly playID: string; readonly audience: number } } performance 
 */
export function tragedyOwings(performance) {
    return 40_000 + Math.max(performance.audience - 30, 0) * 1000;
}

/**
 * @param { { readonly playID: string; readonly audience: number } } performance 
 */
export function comedyEarnings(performance) {
    return Math.max(performance.audience - 30, 0) + Math.floor(performance.audience / 5);
}

/**
 * @param { { readonly playID: string; readonly audience: number } } performance 
 */
export function comedyOwings(performance) {
    return (
        30_000 +
        300 * performance.audience +
        Math.max(performance.audience - 20, 0) * 500 +
        Boolean(Math.max(performance.audience - 20, 0)) * 10_000
    );
}

const PLAY_TYPE_DESCRIPTOR = {
    tragedy: { earnings: tragedyEarnings, owings: tragedyOwings },
    comedy: { earnings: comedyEarnings, owings: comedyOwings }
}

const FORMAT_USD = new Intl.NumberFormat(
    "en-us",
    { style: "currency", currency: "USD", minimumFractionDigits: 2 }
);

/**
 * 
 * @param { { readonly customer: string; readonly performances: readonly { readonly playID: string; readonly audience: number }[]} } invoice 
 * @param { { readonly [name: string]: { readonly name: string; type: string; } } } plays 
 */
export function calcInvoiceDetails(invoice, plays) {
    return invoice.performances.map(performance => {
        const play = plays[performance.playID];
        if (!play) {
            return { type: "err", error: `Unknown performance: ${performance.playID}` };
        }
        const playDescriptor = PLAY_TYPE_DESCRIPTOR[play.type];
        if (!playDescriptor) {
            return { type: "err", error: `Unknown play type: ${play.type}` };
        }
        return {
            type: "ok",
            value: {
                playId: performance.playID,
                playName: play.name,
                playType: play.type,
                audience: performance.audience,
                earnings: playDescriptor.earnings(performance),
                owings: playDescriptor.owings(performance),
            }
        };
    });
}

/**
 * 
 * @param { { readonly customer: string; readonly performances: readonly { readonly playID: string; readonly audience: number }[]} } invoice 
 * @param { { readonly [name: string]: { readonly name: string; type: string; } } } plays 
 */
export function formatStatementPlainText(invoice, plays) {
    const performancesInfoResult = calcInvoiceDetails(invoice, plays);
    let firstErr = performancesInfoResult.find(res => res.type === "err");
    if (firstErr) {
        return firstErr.error;
    }
    const performancesInfo = performancesInfoResult
        .filter(res => res.type === "ok")
        .map(res => res.value);
    return [
       `Statement for ${invoice.customer}`,
        ...performancesInfo.map(info => {
            return `  ${info.playName}: ${FORMAT_USD.format(info.owings / 100)} (${info.audience} seats)`;
        }),
        `Amount owed is ${FORMAT_USD.format(performancesInfo.reduce((prev, curr) => prev + curr.owings, 0) / 100)}`,
        `You earned ${performancesInfo.reduce((prev, curr) => prev + curr.earnings, 0)} credits`,
    ]
        .join("\n") + "\n";
}

export function formatStatementsPlainTextApp() {
    return invoicesJSON.map(invoice => formatStatementPlainText(invoice, playsJSON)).join("\n");
}
