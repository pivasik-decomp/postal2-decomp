/* Batch 216 - 100.0% zero-alias match */
struct S { char b[0x50]; };
extern "C" S* __fastcall func_10432A70(S* self, int edx, const S* other) {
    *self = *other;
    return self;
}
