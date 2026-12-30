// --- repacked from src/auto/engine/text_104ADFF0.cpp (0x104ADFF0) ---
typedef unsigned char BYTE;
typedef unsigned int DWORD;

struct FFrame;

struct __declspec(dllimport) FVector {
    float X, Y, Z;
    FVector();
};

struct UObject {
    int __thiscall Helper(FVector V, int Zero, DWORD Flags);
    void exec104ADFF0(FFrame& Stack, void* const Result);
};

typedef void (UObject::*NativeFn)(FFrame& Stack, void* const Result);
extern __declspec(dllimport) NativeFn GNatives[];

struct FFrame {
    BYTE Pad0[0x8];
    UObject* Object;
    BYTE* Code;

    void Step(UObject* Context, void* const Result) {
        int B = *Code++;
        (Context->*GNatives[B])(*this, Result);
    }
};

void UObject::exec104ADFF0(FFrame& Stack, void* const Result) {
    FVector Vec;
    Stack.Step(Stack.Object, &Vec);
    DWORD Flags = 1;
    Stack.Step(Stack.Object, &Flags);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }
    *(int*)Result = Helper(Vec, 0, Flags);
}
