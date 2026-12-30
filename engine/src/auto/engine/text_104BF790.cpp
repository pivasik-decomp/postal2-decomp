struct FVector { float X, Y, Z; };
#define FABS(x) ((x) < 0.0f ? -(x) : (x))
extern "C" int func_104BF790(const FVector* A, const FVector* B, float Tol) {
    float dx = A->X - B->X;
    if (FABS(dx) >= Tol) return 0;
    float dy = A->Y - B->Y;
    if (FABS(dy) >= Tol) return 0;
    float dz = A->Z - B->Z;
    if (FABS(dz) >= Tol) return 0;
    return 1;
}
