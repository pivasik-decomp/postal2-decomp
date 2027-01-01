// --- repacked from src/auto/core/w254_func_10151450.cpp (0x10151450) ---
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
extern "C" double __cdecl func_1013A3B0(double X);
inline void FFrame::Step(UObject* Context, void* const Result) {
    int B = *Code++;
    (D_10238C98[B])(Context, *this, Result);
}
struct UObject {
    void __thiscall execTrig(FFrame& Stack, void* const Result);
};
void UObject::execTrig(FFrame& Stack, void* const Result) {
    float A = 0.f;
    Stack.Step(Stack.Object, &A);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        D_10238DA0(Stack.Object, Stack, 0);
    }
    *(float*)Result = (float)func_1013A3B0(A);
}
