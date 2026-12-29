/* Batch 217 - 100.0% zero-alias match */
struct S { char b[60]; };
extern "C" S* __fastcall func_104313E0(S* self, int edx, const S* other) {
    *self = *other;
    return self;
}
