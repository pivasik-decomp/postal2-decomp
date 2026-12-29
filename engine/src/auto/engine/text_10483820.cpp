/* Batch 216 - 100.0% zero-alias match */
struct S { int v[9]; };
extern "C" void __stdcall func_10483820(S* Dst, const S* Src) {
    Dst->v[0] = Src->v[0]; Dst->v[1] = Src->v[1]; Dst->v[2] = Src->v[2];
    Dst->v[3] = Src->v[3]; Dst->v[4] = Src->v[4]; Dst->v[5] = Src->v[5];
    Dst->v[6] = Src->v[6]; Dst->v[7] = Src->v[7]; Dst->v[8] = Src->v[8];
}
