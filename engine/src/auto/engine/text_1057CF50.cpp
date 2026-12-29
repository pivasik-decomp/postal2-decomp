/* Batch 216 - 100.0% zero-alias match */
struct Vec3 { float X, Y, Z; };
extern "C" Vec3* __stdcall func_1057CF50(Vec3* Out, const Vec3* A, const Vec3* B) {
    Out->X = A->X - B->X;
    Out->Y = A->Y - B->Y;
    Out->Z = A->Z - B->Z;
    return Out;
}
