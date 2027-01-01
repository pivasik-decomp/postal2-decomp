// --- repacked from src/auto/core/w254_func_1012D6C0.cpp (0x1012D6C0) ---
extern "C" float __cdecl func_1013A300();
struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
};
struct FRange {
    float Min, Max;
    float GetSRand() const { return Min + (Max - Min) * func_1013A300(); }
};
struct FRangeVector {
    FRange X, Y, Z;
    FVector __thiscall GetSRand() const;
};
FVector FRangeVector::GetSRand() const {
    return FVector(X.GetSRand(), Y.GetSRand(), Z.GetSRand());
}
