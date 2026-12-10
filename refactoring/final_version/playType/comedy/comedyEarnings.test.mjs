import assert from "node:assert";
import test from "node:test";
import {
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
} from "../../../assets/mock.mjs";
import { comedyEarnings } from "./mod.mjs";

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
