typedef unsigned char BYTE;
typedef unsigned long DWORD;
typedef int INT;
struct UObject;
struct FFrame;
typedef void (__thiscall* Native)(UObject* Context, FFrame& Stack, void* const Result);
extern Native GNatives[];
extern Native GDebugInfo;
struct FFrame {
    void* Vtbl;
    void* Node;
    UObject* Object;
    BYTE* Code;
    void Step(UObject* Context, void* const Result) {
        INT B = *Code++;
        GNatives[B](Context, *this, Result);
    }
};
struct UObject { void execGreaterEqual_FloatFloat(FFrame& Stack, void* const Result); };
void UObject::execGreaterEqual_FloatFloat(FFrame& Stack, void* const Result) {
    float A = 0.0f;
    Stack.Step(Stack.Object, &A);
    float B = 0.0f;
    Stack.Step(Stack.Object, &B);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        GDebugInfo(Stack.Object, Stack, 0);
    }
    *(DWORD*)Result = A >= B;
}
