import invoicesJSON from "../assets/invoices.json" with { type: "json" };
import playsJSON from "../assets/plays.json" with { type: "json" };
import { formatStatementPlainText } from "./formatStatementPlainText.mjs";

export function formatStatementsPlainTextApp() {
    return invoicesJSON.map(invoice => formatStatementPlainText(invoice, playsJSON)).join("\n");
}
