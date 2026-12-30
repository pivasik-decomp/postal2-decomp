// --- repacked from src/auto/engine/text_104AF0C0.cpp (0x104AF0C0) ---
typedef unsigned char BYTE;
typedef unsigned int DWORD;

struct FFrame;
struct FStateFrame {
    BYTE Pad0[0x28];
    struct UObject* StateNode;
};

struct __declspec(dllimport) UObject {
    FStateFrame* GetStateFrame();
    void exec104AF0C0(FFrame& Stack, void* const Result);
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

void UObject::exec104AF0C0(FFrame& Stack, void* const Result) {
    UObject* TestState = 0;
    Stack.Step(Stack.Object, &TestState);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }
    FStateFrame* StateFrame = GetStateFrame();
    *(DWORD*)Result = (StateFrame->StateNode == TestState) ? 1 : 0;
}
