typedef unsigned char BYTE;
typedef unsigned long DWORD;
typedef int INT;
struct UObject;
struct FFrame;
typedef void (__thiscall* Native)(UObject* Context, FFrame& Stack, void* const Result);
extern Native GNatives[];
struct UObject {
    void execBoolToFloat(FFrame& Stack, void* const Result);
    void execNameToBool(FFrame& Stack, void* const Result);
    void execObjectToBool(FFrame& Stack, void* const Result);
    void execIntToBool(FFrame& Stack, void* const Result);
    void execBoolToInt(FFrame& Stack, void* const Result);
    void execFloatToInt(FFrame& Stack, void* const Result);
    void execFloatToByte(FFrame& Stack, void* const Result);
    void execByteToBool(FFrame& Stack, void* const Result);
};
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

void UObject::execObjectToBool(FFrame& Stack, void* const Result) {
    UObject* Obj = 0;
    Stack.Step(Stack.Object, &Obj);
    *(DWORD*)Result = Obj != 0;
}
