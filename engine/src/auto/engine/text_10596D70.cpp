/* Batch 215 - 100.0% zero-alias match */
struct Vec3 { float X, Y, Z; };
struct Box { Vec3 Min, Max; };
extern "C" int __cdecl func_10596D70(const Vec3* P, const Box* B) {
    if (P->X >= B->Min.X && P->X <= B->Max.X &&
        P->Y >= B->Min.Y && P->Y <= B->Max.Y &&
        P->Z >= B->Min.Z && P->Z <= B->Max.Z)
        return 1;
    return 0;
}
