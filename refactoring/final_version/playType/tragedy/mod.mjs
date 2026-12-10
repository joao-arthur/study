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

export const tragedyDescriptor = {
    earnings: tragedyEarnings,
    owings: tragedyOwings
};
