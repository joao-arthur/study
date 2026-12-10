const FORMAT_USD = new Intl.NumberFormat(
    "en-us",
    { style: "currency", currency: "USD", minimumFractionDigits: 2 }
);

/**
 * 
 * @param { number } value 
 */
export function formatUSD(value) {
    return FORMAT_USD.format(value);
}
