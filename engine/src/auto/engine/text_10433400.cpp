/* Batch 217 - 100.0% zero-alias match */
struct S { char b[64]; };
extern "C" S* __fastcall func_10433400(S* self, int edx, const S* other) {
    *self = *other;
    return self;
}
