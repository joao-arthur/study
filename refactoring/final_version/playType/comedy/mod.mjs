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
        Math.min(Math.max(performance.audience - 20, 0), 1) * 10_000
    );
}

export const comedyDescriptor = {
    earnings: comedyEarnings,
    owings: comedyOwings
};
