// --- repacked from src/auto/engine/text_104ADB80.cpp (0x104ADB80) ---
typedef unsigned char BYTE;
typedef unsigned int DWORD;

struct FFrame;

struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
};

struct FSubObj {
    FVector __thiscall Helper(FVector Base, float B, float A);
};

struct UObject {
    BYTE Pad0[0x268];
    FSubObj* SubObj;
    BYTE Pad26C[0x2A0 - 0x26C];
    FVector Location;

    void exec104ADB80(FFrame& Stack, void* const Result);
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

void UObject::exec104ADB80(FFrame& Stack, void* const Result) {
    float A = 0.0f;
    Stack.Step(Stack.Object, &A);
    float B = 0.0f;
    Stack.Step(Stack.Object, &B);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }
    if (SubObj) {
        *(FVector*)Result = SubObj->Helper(Location, B, A);
    } else {
        *(FVector*)Result = FVector(0.0f, 0.0f, 0.0f);
    }
}
