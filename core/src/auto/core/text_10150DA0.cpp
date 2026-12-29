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
    void execComplementEqual_FloatFloat(FFrame& Stack, void* const Result);
};
void UObject::execComplementEqual_FloatFloat(FFrame& Stack, void* const Result) {
    FLOAT A = 0.f; Stack.Step(Stack.Object, &A);
    FLOAT B = 0.f; Stack.Step(Stack.Object, &B);
    Stack.Code++;
    if (*Stack.Code == 0x42) { Stack.Code++; GDebugInfo(Stack.Object, Stack, 0); }
    *(DWORD*)Result = Abs(A - B) < 1.e-4;
}
