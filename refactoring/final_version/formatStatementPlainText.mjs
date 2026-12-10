import { calcInvoiceDetails } from "./invoice/mod.mjs";
import { formatUSD } from "./money/mod.mjs";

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
        ...performancesInfo.map(info => `  ${info.playName}: ${formatUSD(info.owings / 100)} (${info.audience} seats)`),
        `Amount owed is ${formatUSD(performancesInfo.reduce((prev, curr) => prev + curr.owings, 0) / 100)}`,
        `You earned ${performancesInfo.reduce((prev, curr) => prev + curr.earnings, 0)} credits`,
    ]
        .join("\n") + "\n";
}
