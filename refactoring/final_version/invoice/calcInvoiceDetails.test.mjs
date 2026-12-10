import assert from "node:assert";
import test from "node:test";
import { calcInvoiceDetails } from "./mod.mjs";

test("Final Version - calcInvoiceDetails", () => {
    assert.deepEqual(
        calcInvoiceDetails(
            {
                customer: "Strange guy",
                performances: [
                    { playID: "schmunguss", audience: 55 },
                ]
            },
            {
                hamlet: { name: "Hamlet", type: "tragedy" },
                "as-like": { name: "As You Like It", type: "comedy" },
                othello: { name: "Othello", type: "tragedy" }
            }
        ),
        [{ type: "err", error: "Unknown performance: schmunguss"}]
    );
    assert.deepEqual(
        calcInvoiceDetails(
            {
                customer: "Strange guy",
                performances: [
                    { playID: "godot", audience: 99 },
                ]
            },
            {
                "godot": { name: "Waiting for Godot", type: "tragicomedy" },
            }
        ),
        [{ type: "err", error: "Unknown play type: tragicomedy" }]
    );
    assert.deepEqual(
        calcInvoiceDetails(
            {
                customer: "BigCo",
                performances: [
                    { playID: "hamlet", audience: 55 },
                    { playID: "as-like", audience: 35 },
                    { playID: "othello", audience: 40 }
                ]
            },
            {
                hamlet: { name: "Hamlet", type: "tragedy" },
                "as-like": { name: "As You Like It", type: "comedy" },
                othello: { name: "Othello", type: "tragedy" }
            }
        ),
        [
            {
                type: "ok",
                value: {
                    playId: "hamlet",
                    playName: "Hamlet",
                    playType: "tragedy",
                    audience: 55,
                    earnings: 25,
                    owings: 65_000
                 }
            },
            {
                type: "ok",
                value: {
                    playId: "as-like",
                    playName: "As You Like It",
                    playType: "comedy",
                    audience: 35,
                    earnings: 12,
                    owings: 58_000
                }
            },
            {
                type: "ok",
                value: {
                    playId: "othello",
                    playName: "Othello",
                    playType: "tragedy",
                    audience: 40,
                    earnings: 10,
                    owings: 50_000
                }
            },
        ]
    );
});
