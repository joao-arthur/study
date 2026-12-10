import assert from "node:assert";
import test from "node:test";
import invoicesJSON from "../assets/invoices.json" with { type: "json" };
import playsJSON from "../assets/plays.json" with { type: "json" };
import { formatStatementPlainText } from "./formatStatementPlainText.mjs";

test("Final Version - formatStatementPlainText", () => {
    assert.deepEqual(
        formatStatementPlainText(
            {
                "customer": "Strange guy",
                "performances": [
                    { "playID": "schmunguss", "audience": 55 },
                ]
            },
            playsJSON
        ),
        "Unknown performance: schmunguss"
    );
    assert.deepEqual(
        formatStatementPlainText(
            {
                "customer": "Strange guy",
                "performances": [
                    { "playID": "godot", "audience": 99 },
                ]
            },
            {
                "godot": { "name": "Waiting for Godot", "type": "tragicomedy" },
            }
        ),
        "Unknown play type: tragicomedy"
    );
    assert.deepEqual(
        formatStatementPlainText(invoicesJSON[0], playsJSON),
        "Statement for BigCo\n"+
        "  Hamlet: $650.00 (55 seats)\n"+
        "  As You Like It: $580.00 (35 seats)\n"+
        "  Othello: $500.00 (40 seats)\n"+
        "Amount owed is $1,730.00\n"+
        "You earned 47 credits\n"
    );
});
