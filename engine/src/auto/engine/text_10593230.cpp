// --- repacked from src/auto/engine/text_105936A0.cpp (0x105936A0) ---
extern "C" const float D_10651300;
extern "C" const float D_10675908;
struct FVector { float X, Y, Z; };
inline float AbsF(float F) { return (F < 0.0f) ? -F : F; }
int __cdecl func_105936A0(const FVector* A, const FVector* B) {
    if (AbsF(A->X - B->X) > D_10675908) return 0;
    if (AbsF(A->Y - B->Y) > D_10675908) return 0;
    if (AbsF(A->Z - B->Z) > D_10675908) return 0;
    return 1;
}
