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
    void execClockwiseFrom_IntInt(FFrame& Stack, void* const Result);
};
void UObject::execClockwiseFrom_IntInt(FFrame& Stack, void* const Result) {
    INT A = 0; Stack.Step(Stack.Object, &A);
    INT B = 0; Stack.Step(Stack.Object, &B);
    Stack.Code++;
    if (*Stack.Code == 0x42) { Stack.Code++; GDebugInfo(Stack.Object, Stack, 0); }
    A = A & 0xFFFF;
    B = B & 0xFFFF;
    if (Abs(A - B) > 0x8000)
        *(DWORD*)Result = A < B;
    else
        *(DWORD*)Result = A > B;
}
