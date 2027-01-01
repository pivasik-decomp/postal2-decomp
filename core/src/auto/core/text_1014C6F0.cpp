// --- repacked from src/auto/core/w254_func_1014C6F0.cpp (0x1014C6F0) ---
typedef unsigned char BYTE;
struct UObject;
struct FFrame {
    unsigned char pad00[0x8];
    UObject* Object;
    BYTE* Code;
    void Step(UObject* Context, void* const Result);
};
typedef void (__thiscall *NativeFn)(UObject*, FFrame&, void* const);
extern "C" NativeFn D_10238C98[];
extern "C" NativeFn D_10238DA0;
inline void FFrame::Step(UObject* Context, void* const Result) {
    int B = *Code++;
    (D_10238C98[B])(Context, *this, Result);
}
struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector __thiscall SafeNormal() const;
    float operator|(const FVector& V) const { return Y * V.Y + X * V.X + Z * V.Z; }
    FVector operator*(float Scale) const { return FVector(X * Scale, Y * Scale, Z * Scale); }
    FVector operator-(const FVector& V) const { return FVector(X - V.X, Y - V.Y, Z - V.Z); }
};
inline FVector operator*(float Scale, const FVector& V) { return V * Scale; }
struct UObject {
    void __thiscall execMirrorVectorByNormal(FFrame& Stack, void* const Result);
};
void UObject::execMirrorVectorByNormal(FFrame& Stack, void* const Result) {
    FVector Vect; Stack.Step(Stack.Object, &Vect);
    FVector Normal; Stack.Step(Stack.Object, &Normal);
    Stack.Code++;
    if (*Stack.Code == 0x42) { Stack.Code++; D_10238DA0(Stack.Object, Stack, 0); }
    Normal = Normal.SafeNormal();
    *(FVector*)Result = Vect - (Normal * 2.0f) * (Normal | Vect);
}
