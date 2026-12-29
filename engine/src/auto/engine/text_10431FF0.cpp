/* Batch 218 - 100.0% zero-alias match */
struct S { char b[44]; };
extern "C" S* __fastcall func_10431FF0(S* self, int edx, const S* other) {
    *self = *other;
    return self;
}
