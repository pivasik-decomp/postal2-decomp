// --- repacked from src/auto/core/w254_func_101560F0.cpp (0x101560F0) ---
struct FRotator {
    int Pitch, Yaw, Roll;
    FRotator() {}
    FRotator(int InP, int InY, int InR) : Pitch(InP), Yaw(InY), Roll(InR) {}
    FRotator operator+(const FRotator& R) const { return FRotator(Pitch + R.Pitch, Yaw + R.Yaw, Roll + R.Roll); }
    FRotator operator-(const FRotator& R) const { return FRotator(Pitch - R.Pitch, Yaw - R.Yaw, Roll - R.Roll); }
    FRotator operator*(float Scale) const { return FRotator((int)(Pitch * Scale), (int)(Yaw * Scale), (int)(Roll * Scale)); }
};
extern "C" FRotator __cdecl func_101560F0(const FRotator* A, const FRotator* B, float Alpha) {
    return *A + (*B - *A) * Alpha;
}
