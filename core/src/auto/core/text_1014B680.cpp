// --- repacked from src/auto/core/w254_func_1014B7B0.cpp (0x1014B7B0) ---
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
extern "C" NativeFn D_10238DA0;
extern "C" int __cdecl rand();
inline void FFrame::Step(UObject* Context, void* const Result) {
    int B = *Code++;
    (D_10238C98[B])(Context, *this, Result);
}
struct FRotator {
    int Pitch, Yaw, Roll;
    FRotator() {}
    FRotator(int InPitch, int InYaw, int InRoll) : Pitch(InPitch), Yaw(InYaw), Roll(InRoll) {}
};
struct UObject {
    void __thiscall execRotRand(FFrame& Stack, void* const Result);
};
void UObject::execRotRand(FFrame& Stack, void* const Result) {
    DWORD bRoll = 0;
    Stack.Step(Stack.Object, &bRoll);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        D_10238DA0(Stack.Object, Stack, 0);
    }
    FRotator R;
    R.Yaw = (rand() * 2) % 65535;
    R.Pitch = (rand() * 2) % 65535;
    R.Roll = bRoll ? ((rand() * 2) % 65535) : 0;
    *(FRotator*)Result = R;
}
