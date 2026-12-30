struct FVector { float X, Y, Z; };
extern "C" int func_104BF800(const FVector* A, const FVector* B) {
    const float lo = 0.001f;
    const float hi = 1.0f;
    float dx = A->X - B->X;
    if (dx > lo && dx < hi) {
        float dy = A->Y - B->Y;
        if (dy > lo && dy < hi) {
            float dz = A->Z - B->Z;
            if (dz > lo && dz < hi)
                return 1;
        }
    }
    return 0;
}
