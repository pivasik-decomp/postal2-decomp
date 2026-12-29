/* Batch 219 - 100.0% zero-alias match */
struct S { char b[0x24]; };
extern "C" S* __fastcall func_10431310(S* self, int edx, const S* other) {
    *self = *other;
    return self;
}
