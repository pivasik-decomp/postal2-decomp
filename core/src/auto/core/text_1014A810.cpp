typedef unsigned char BYTE;
typedef unsigned long DWORD;
typedef int INT;
struct UObject;
struct FFrame;
typedef void (__thiscall* Native)(UObject* Context, FFrame& Stack, void* const Result);
extern Native GNatives[];
struct UObject {
    void execBoolToFloat(FFrame& Stack, void* const Result);
    void execIntToFloat(FFrame& Stack, void* const Result);
    void execByteToFloat(FFrame& Stack, void* const Result);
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

void UObject::execByteToFloat(FFrame& Stack, void* const Result) {
    BYTE B = 0;
    Stack.Step(Stack.Object, &B);
    *(float*)Result = (float)B;
}
