import assert from "node:assert";
import test from "node:test";
import {
    HAMLET_0,
    HAMLET_1,
    HAMLET_2,
    HAMLET_3,
    HAMLET_4,
    HAMLET_5,
    HAMLET_6,
    HAMLET_7,
    HAMLET_8,
    HAMLET_9,
    HAMLET_10,
    HAMLET_11,
    HAMLET_12,
    HAMLET_13,
    HAMLET_14,
    HAMLET_15,
    HAMLET_16,
    HAMLET_17,
    HAMLET_18,
    HAMLET_19,
    HAMLET_20,
    HAMLET_21,
    HAMLET_22,
    HAMLET_23,
    HAMLET_24,
    HAMLET_25,
    HAMLET_26,
    HAMLET_27,
    HAMLET_28,
    HAMLET_29,
    HAMLET_30,
    HAMLET_31,
    HAMLET_32,
    HAMLET_33,
    HAMLET_34,
    HAMLET_35,
    HAMLET_36,
    HAMLET_37,
    HAMLET_38,
    HAMLET_39,
    AS_LIKE_0,
    AS_LIKE_1,
    AS_LIKE_2,
    AS_LIKE_3,
    AS_LIKE_4,
    AS_LIKE_5,
    AS_LIKE_6,
    AS_LIKE_7,
    AS_LIKE_8,
    AS_LIKE_9,
    AS_LIKE_10,
    AS_LIKE_11,
    AS_LIKE_12,
    AS_LIKE_13,
    AS_LIKE_14,
    AS_LIKE_15,
    AS_LIKE_16,
    AS_LIKE_17,
    AS_LIKE_18,
    AS_LIKE_19,
    AS_LIKE_20,
    AS_LIKE_21,
    AS_LIKE_22,
    AS_LIKE_23,
    AS_LIKE_24,
    AS_LIKE_25,
    AS_LIKE_26,
    AS_LIKE_27,
    AS_LIKE_28,
    AS_LIKE_29,
    AS_LIKE_30,
    AS_LIKE_31,
    AS_LIKE_32,
    AS_LIKE_33,
    AS_LIKE_34,
    AS_LIKE_35,
    AS_LIKE_36,
    AS_LIKE_37,
    AS_LIKE_38,
    AS_LIKE_39,
} from "../assets/mock.mjs";
import invoicesJSON from "../assets/invoices.json" with { type: "json" };
import playsJSON from "../assets/plays.json" with { type: "json" };
import {
    tragedyEarnings,
    comedyEarnings,
    tragedyOwings,
    comedyOwings,
    calcInvoiceDetails,
    formatStatementPlainText,
    formatStatementsPlainTextApp
} from "./main.mjs";

test("Final Version - tragedyEarnings", () => {
    assert.strictEqual(tragedyEarnings(HAMLET_0), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_1), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_2), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_3), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_4), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_5), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_6), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_7), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_8), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_9), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_10), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_11), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_12), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_13), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_14), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_15), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_16), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_17), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_18), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_19), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_20), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_21), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_22), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_23), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_24), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_25), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_26), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_27), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_28), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_29), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_30), 0);
    assert.strictEqual(tragedyEarnings(HAMLET_31), 1);
    assert.strictEqual(tragedyEarnings(HAMLET_32), 2);
    assert.strictEqual(tragedyEarnings(HAMLET_33), 3);
    assert.strictEqual(tragedyEarnings(HAMLET_34), 4);
    assert.strictEqual(tragedyEarnings(HAMLET_35), 5);
    assert.strictEqual(tragedyEarnings(HAMLET_36), 6);
    assert.strictEqual(tragedyEarnings(HAMLET_37), 7);
    assert.strictEqual(tragedyEarnings(HAMLET_38), 8);
    assert.strictEqual(tragedyEarnings(HAMLET_39), 9);
});

test("Final Version - comedyEarnings", () => {
    assert.strictEqual(comedyEarnings(AS_LIKE_0), 0);
    assert.strictEqual(comedyEarnings(AS_LIKE_1), 0);
    assert.strictEqual(comedyEarnings(AS_LIKE_2), 0);
    assert.strictEqual(comedyEarnings(AS_LIKE_3), 0);
    assert.strictEqual(comedyEarnings(AS_LIKE_4), 0);
    assert.strictEqual(comedyEarnings(AS_LIKE_5), 1);
    assert.strictEqual(comedyEarnings(AS_LIKE_6), 1);
    assert.strictEqual(comedyEarnings(AS_LIKE_7), 1);
    assert.strictEqual(comedyEarnings(AS_LIKE_8), 1);
    assert.strictEqual(comedyEarnings(AS_LIKE_9), 1);
    assert.strictEqual(comedyEarnings(AS_LIKE_10), 2);
    assert.strictEqual(comedyEarnings(AS_LIKE_11), 2);
    assert.strictEqual(comedyEarnings(AS_LIKE_12), 2);
    assert.strictEqual(comedyEarnings(AS_LIKE_13), 2);
    assert.strictEqual(comedyEarnings(AS_LIKE_14), 2);
    assert.strictEqual(comedyEarnings(AS_LIKE_15), 3);
    assert.strictEqual(comedyEarnings(AS_LIKE_16), 3);
    assert.strictEqual(comedyEarnings(AS_LIKE_17), 3);
    assert.strictEqual(comedyEarnings(AS_LIKE_18), 3);
    assert.strictEqual(comedyEarnings(AS_LIKE_19), 3);
    assert.strictEqual(comedyEarnings(AS_LIKE_20), 4);
    assert.strictEqual(comedyEarnings(AS_LIKE_21), 4);
    assert.strictEqual(comedyEarnings(AS_LIKE_22), 4);
    assert.strictEqual(comedyEarnings(AS_LIKE_23), 4);
    assert.strictEqual(comedyEarnings(AS_LIKE_24), 4);
    assert.strictEqual(comedyEarnings(AS_LIKE_25), 5);
    assert.strictEqual(comedyEarnings(AS_LIKE_26), 5);
    assert.strictEqual(comedyEarnings(AS_LIKE_27), 5);
    assert.strictEqual(comedyEarnings(AS_LIKE_28), 5);
    assert.strictEqual(comedyEarnings(AS_LIKE_29), 5);
    assert.strictEqual(comedyEarnings(AS_LIKE_30), 6);
    assert.strictEqual(comedyEarnings(AS_LIKE_31), 7);
    assert.strictEqual(comedyEarnings(AS_LIKE_32), 8);
    assert.strictEqual(comedyEarnings(AS_LIKE_33), 9);
    assert.strictEqual(comedyEarnings(AS_LIKE_34), 10);
    assert.strictEqual(comedyEarnings(AS_LIKE_35), 12);
    assert.strictEqual(comedyEarnings(AS_LIKE_36), 13);
    assert.strictEqual(comedyEarnings(AS_LIKE_37), 14);
    assert.strictEqual(comedyEarnings(AS_LIKE_38), 15);
    assert.strictEqual(comedyEarnings(AS_LIKE_39), 16);
});

test("Final Version - tragedyOwings", () => {
    assert.strictEqual(tragedyOwings(HAMLET_0), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_1), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_2), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_3), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_4), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_5), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_6), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_7), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_8), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_9), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_10), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_11), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_12), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_13), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_14), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_15), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_16), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_17), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_18), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_19), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_20), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_21), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_22), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_23), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_24), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_25), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_26), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_27), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_28), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_29), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_30), 40_000);
    assert.strictEqual(tragedyOwings(HAMLET_31), 41_000);
    assert.strictEqual(tragedyOwings(HAMLET_32), 42_000);
    assert.strictEqual(tragedyOwings(HAMLET_33), 43_000);
    assert.strictEqual(tragedyOwings(HAMLET_34), 44_000);
    assert.strictEqual(tragedyOwings(HAMLET_35), 45_000);
    assert.strictEqual(tragedyOwings(HAMLET_36), 46_000);
    assert.strictEqual(tragedyOwings(HAMLET_37), 47_000);
    assert.strictEqual(tragedyOwings(HAMLET_38), 48_000);
    assert.strictEqual(tragedyOwings(HAMLET_39), 49_000);
});

test("Final Version - comedyOwings", () => {
    assert.strictEqual(comedyOwings(AS_LIKE_0), 30_000);
    assert.strictEqual(comedyOwings(AS_LIKE_1), 30_300);
    assert.strictEqual(comedyOwings(AS_LIKE_2), 30_600);
    assert.strictEqual(comedyOwings(AS_LIKE_3), 30_900);
    assert.strictEqual(comedyOwings(AS_LIKE_4), 31_200);
    assert.strictEqual(comedyOwings(AS_LIKE_5), 31_500);
    assert.strictEqual(comedyOwings(AS_LIKE_6), 31_800);
    assert.strictEqual(comedyOwings(AS_LIKE_7), 32_100);
    assert.strictEqual(comedyOwings(AS_LIKE_8), 32_400);
    assert.strictEqual(comedyOwings(AS_LIKE_9), 32_700);
    assert.strictEqual(comedyOwings(AS_LIKE_10), 33_000);
    assert.strictEqual(comedyOwings(AS_LIKE_11), 33_300);
    assert.strictEqual(comedyOwings(AS_LIKE_12), 33_600);
    assert.strictEqual(comedyOwings(AS_LIKE_13), 33_900);
    assert.strictEqual(comedyOwings(AS_LIKE_14), 34_200);
    assert.strictEqual(comedyOwings(AS_LIKE_15), 34_500);
    assert.strictEqual(comedyOwings(AS_LIKE_16), 34_800);
    assert.strictEqual(comedyOwings(AS_LIKE_17), 35_100);
    assert.strictEqual(comedyOwings(AS_LIKE_18), 35_400);
    assert.strictEqual(comedyOwings(AS_LIKE_19), 35_700);
    assert.strictEqual(comedyOwings(AS_LIKE_20), 36_000);
    assert.strictEqual(comedyOwings(AS_LIKE_21), 46_800);
    assert.strictEqual(comedyOwings(AS_LIKE_22), 47_600);
    assert.strictEqual(comedyOwings(AS_LIKE_23), 48_400);
    assert.strictEqual(comedyOwings(AS_LIKE_24), 49_200);
    assert.strictEqual(comedyOwings(AS_LIKE_25), 50_000);
    assert.strictEqual(comedyOwings(AS_LIKE_26), 50_800);
    assert.strictEqual(comedyOwings(AS_LIKE_27), 51_600);
    assert.strictEqual(comedyOwings(AS_LIKE_28), 52_400);
    assert.strictEqual(comedyOwings(AS_LIKE_29), 53_200);
    assert.strictEqual(comedyOwings(AS_LIKE_30), 54_000);
    assert.strictEqual(comedyOwings(AS_LIKE_31), 54_800);
    assert.strictEqual(comedyOwings(AS_LIKE_32), 55_600);
    assert.strictEqual(comedyOwings(AS_LIKE_33), 56_400);
    assert.strictEqual(comedyOwings(AS_LIKE_34), 57_200);
    assert.strictEqual(comedyOwings(AS_LIKE_35), 58_000);
    assert.strictEqual(comedyOwings(AS_LIKE_36), 58_800);
    assert.strictEqual(comedyOwings(AS_LIKE_37), 59_600);
    assert.strictEqual(comedyOwings(AS_LIKE_38), 60_400);
    assert.strictEqual(comedyOwings(AS_LIKE_39), 61_200);
});

test("Final Version - calcInvoiceDetails", () => {
    assert.deepEqual(
        calcInvoiceDetails(
            {
                "customer": "Strange guy",
                "performances": [
                    { "playID": "schmunguss", "audience": 55 },
                ]
            },
            playsJSON
        ),
        [{ type: "err", error: "Unknown performance: schmunguss"}]
    );
    assert.deepEqual(
        calcInvoiceDetails(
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
        [{ type: "err", error: "Unknown play type: tragicomedy" }]
    );
    assert.deepEqual(
        calcInvoiceDetails(invoicesJSON[0], playsJSON),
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
