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
struct UObject { void execGreaterGreaterGreater_IntInt(FFrame& Stack, void* const Result); };
void UObject::execGreaterGreaterGreater_IntInt(FFrame& Stack, void* const Result) {
    INT A = 0;
    Stack.Step(Stack.Object, &A);
    INT B = 0;
    Stack.Step(Stack.Object, &B);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        GDebugInfo(Stack.Object, Stack, 0);
    }
    *(INT*)Result = (INT)((DWORD)A >> B);
}
