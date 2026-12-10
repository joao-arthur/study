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
} from "../../../assets/mock.mjs";
import { tragedyEarnings } from "./mod.mjs";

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
