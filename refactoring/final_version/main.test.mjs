import assert from "node:assert";
import test from "node:test";
import { formatStatementsPlainTextApp } from "./main.mjs";

test("Final Version - formatStatementsPlainTextApp", () => {
    assert.deepEqual(
        formatStatementsPlainTextApp(),
        "Statement for BigCo\n"+
        "  Hamlet: $650.00 (55 seats)\n"+
        "  As You Like It: $580.00 (35 seats)\n"+
        "  Othello: $500.00 (40 seats)\n"+
        "Amount owed is $1,730.00\n"+
        "You earned 47 credits\n"
    );
});
