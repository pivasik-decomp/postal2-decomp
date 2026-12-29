typedef unsigned char BYTE;
typedef unsigned short _WORD;
typedef int INT;
typedef unsigned long DWORD;
typedef unsigned int UBOOL;
typedef float FLOAT;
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
    _WORD ReadWord() {
        _WORD W = *(_WORD*)Code;
        Code += 2;
        return W;
    }
};
template <class T> inline T Abs(const T A) { return (A >= (T)0) ? A : -A; }
struct UObject {
    void execAndAnd_BoolBool(FFrame& Stack, void* const Result);
};
void UObject::execAndAnd_BoolBool(FFrame& Stack, void* const Result) {
    UBOOL A = 0; Stack.Step(Stack.Object, &A);
    Stack.Code++;
    _WORD W = Stack.ReadWord();
    if (A) {
        UBOOL B = 0; Stack.Step(Stack.Object, &B);
        *(DWORD*)Result = A && B;
        Stack.Code++;
    } else {
        *(DWORD*)Result = 0;
        Stack.Code += W;
    }
}
