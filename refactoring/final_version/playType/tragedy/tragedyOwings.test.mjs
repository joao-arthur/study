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
import { tragedyOwings } from "./mod.mjs";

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
