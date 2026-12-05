import invoicesJSON from './invoices.json' with { type: "json" };
import playsJSON from './plays.json' with { type: "json" };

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
    tragedy: { earning: tragedyEarnings, owings: tragedyOwings },
    comedy: { earning: comedyEarnings, owings: comedyOwings }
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
export function formatStatement(invoice, plays) {
    const performancesInfoResult = invoice.performances.map(performance => {
        const play = plays[performance.playID];
        if (!play) {
            return { type: "err", error: `Unknown performance: ${performance.playID}` };
        }
        const playDescriptor = PLAY_TYPE_DESCRIPTOR[play.type];
        if (!playDescriptor) {
            return { type: "err", error: `Unknown play type: ${play.type}` };
        }
        return { type: "ok", value: { performance, play, playDescriptor } };
    });
    let firstErr = performancesInfoResult.find(res => res.type === "err");
    if (firstErr) {
        return firstErr.error;
    }
    const performancesInfo = performancesInfoResult
        .filter(res => res.type === "ok")
        .map(res => res.value);
    let performancesOwings = performancesInfo
        .map(info => info.playDescriptor.owings(info.performance, plays))
        .reduce((prev, curr) => prev + curr, 0);
    let performancesEarnings = performancesInfo
        .map(info => info.playDescriptor.earning(info.performance, plays))
        .reduce((prev, curr) => prev + curr, 0);
    return [
       `Statement for ${invoice.customer}`,
        ...performancesInfo.map(info => {
            const name = info.play.name;
            const owings = info.playDescriptor.owings(info.performance, plays);
            const audience = info.performance.audience;
            return `  ${name}: ${FORMAT_USD.format(owings / 100)} (${audience} seats)`;
        }),
        `Amount owed is ${FORMAT_USD.format(performancesOwings / 100)}`,
        `You earned ${performancesEarnings} credits`,
    ]
        .join("\n") + "\n";
}

export function formatStatementsApp() {
    return invoicesJSON.map(invoice => formatStatement(invoice, playsJSON)).join("\n");
}
