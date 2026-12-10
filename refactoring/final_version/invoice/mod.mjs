import { playTypeDescriptor } from "../playType/mod.mjs";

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
        const playDescriptor = playTypeDescriptor[play.type];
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
