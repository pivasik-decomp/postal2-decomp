// --- repacked from src/auto/core/w254_func_1014B2D0.cpp (0x1014B2D0) ---
typedef unsigned char BYTE;
typedef unsigned int DWORD;
struct UObject;
struct FFrame {
    unsigned char pad00[0x8];
    UObject* Object;
    BYTE* Code;
    void Step(UObject* Context, void* const Result);
};
typedef void (__thiscall *NativeFn)(UObject*, FFrame&, void* const);
extern "C" NativeFn D_10238C98[];
inline void FFrame::Step(UObject* Context, void* const Result) {
    int B = *Code++;
    (D_10238C98[B])(Context, *this, Result);
}
struct FVector {
    float X, Y, Z;
    FVector() : X(0.f), Y(0.f), Z(0.f) {}
    int IsZero() const { return X == 0.f && Y == 0.f && Z == 0.f; }
};
struct UObject {
    void __thiscall execNot_Vector(FFrame& Stack, void* const Result);
};
void UObject::execNot_Vector(FFrame& Stack, void* const Result) {
    FVector A;
    Stack.Step(Stack.Object, &A);
    *(DWORD*)Result = !A.IsZero();
}
