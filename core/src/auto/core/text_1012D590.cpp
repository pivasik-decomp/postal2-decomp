// --- repacked from src/auto/core/w254_func_1012D590.cpp (0x1012D590) ---
extern "C" float __cdecl func_10139F00();
struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
};
struct FRange {
    float Min, Max;
    float GetRand() const { return Min + (Max - Min) * func_10139F00(); }
};
struct FRangeVector {
    FRange X, Y, Z;
    FVector __thiscall GetRand() const;
};
FVector FRangeVector::GetRand() const {
    return FVector(X.GetRand(), Y.GetRand(), Z.GetRand());
}
