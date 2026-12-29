/* Batch 217 - 100.0% zero-alias match */
struct S { char b[68]; };
extern "C" S* __fastcall func_10431610(S* self, int edx, const S* other) {
    *self = *other;
    return self;
}
