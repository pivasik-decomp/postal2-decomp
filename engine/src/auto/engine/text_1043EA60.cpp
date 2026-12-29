/* Batch 217 - 100.0% zero-alias match */
struct Vec3 { float X, Y, Z; };
extern "C" void __cdecl func_1043EA60(Vec3* Out, float S, const Vec3* V) {
    Out->X = V->X * S;
    Out->Y = V->Y * S;
    Out->Z = V->Z * S;
}
