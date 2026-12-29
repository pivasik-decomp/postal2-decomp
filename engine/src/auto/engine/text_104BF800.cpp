/* Batch 231 - FVector diff box check (94 B) */
struct FVector { float X, Y, Z; };
extern "C" int __cdecl func_104BF800(const FVector* A, const FVector* B) {
    float dx = A->X - B->X;
    if (!(dx > -0.0001f) || !(dx < 0.0001f)) return 0;
    float dy = A->Y - B->Y;
    if (!(dy > -0.0001f) || !(dy < 0.0001f)) return 0;
    float dz = A->Z - B->Z;
    if (!(dz > -0.0001f) || !(dz < 0.0001f)) return 0;
    return 1;
}
