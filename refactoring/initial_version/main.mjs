import invoicesJSON from "../assets/invoices.json" with { type: "json" };
import playsJSON from "../assets/plays.json" with { type: "json" };

/**
 * 
 * @param { { readonly customer: string; readonly performances: readonly { readonly playID: string; readonly audience: number }[]} } invoice 
 * @param { { readonly [name: string]: { readonly name: string; type: string; } } } plays 
 * @returns 
 */
function statement(invoice, plays) {
    let totalAmount = 0;
    let volumeCredits = 0;
    let result = `Statement for ${invoice.customer}\n`;
    const { format } = new Intl.NumberFormat(
        "en-us",
        { style: "currency", currency: "USD", minimumFractionDigits: 2 }
    );
    for (let perf of invoice.performances) {
        const play = plays[perf.playID];
        let thisAmount = 0;

        switch (play.type) {
            case "tragedy":
                thisAmount = 40_000;
                if (perf.audience > 30) {
                    thisAmount += 1000 * (perf.audience - 30);
                }
                break;
            case "comedy":
                thisAmount = 30_000;
                if (perf.audience > 20) {
                    thisAmount += 10_000 + 500 * (perf.audience - 20);
                }
                thisAmount += 300 * perf.audience;
                break;
            default:
                throw new Error(`Unknown type: ${play.type}`);
        }

        volumeCredits += Math.max(perf.audience - 30, 0);
        if ("comedy" === play.type) {
            volumeCredits += Math.floor(perf.audience / 5);
        }
        result += `  ${play.name}: ${format(thisAmount / 100)} (${perf.audience} seats)\n`;
        totalAmount += thisAmount;
    }
    result += `Amount owed is ${format(totalAmount / 100)}\n`;
    result += `You earned ${volumeCredits} credits\n`;
    return result;
}

export function formatStatementsApp() {
    return invoicesJSON.map(invoice => statement(invoice, playsJSON)).join("\n");
}
