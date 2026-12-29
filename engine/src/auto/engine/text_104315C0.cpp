/* Batch 216 - 100.0% zero-alias match */
struct S { char b[0x48]; };
extern "C" S* __fastcall func_104315C0(S* self, int edx, const S* other) {
    *self = *other;
    return self;
}
