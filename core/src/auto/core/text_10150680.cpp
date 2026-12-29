typedef unsigned char BYTE;
typedef unsigned short WORD;
typedef unsigned long DWORD;
typedef int INT;
typedef float FLOAT;
typedef wchar_t TCHAR;
struct UObject;
struct FFrame;
struct UProperty;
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
    void Logf(INT Type, const TCHAR* Fmt, ...);
};
struct FVector {
    FLOAT X, Y, Z;
    FVector() {}
    FVector(FLOAT InX, FLOAT InY, FLOAT InZ) : X(InX), Y(InY), Z(InZ) {}
    FLOAT Size() const;
};
struct UObject {
    void execTarget(FFrame& Stack, void* const Result);
};
void UObject::execTarget(FFrame& Stack, void* const Result) {
    FLOAT A = 0.0f;
    Stack.Step(Stack.Object, &A);
    FLOAT B = 0.0f;
    Stack.Step(Stack.Object, &B);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        GDebugInfo(Stack.Object, Stack, 0);
    }
    if (B != 0.f) {
        *(FLOAT*)Result = A / B;
    } else {
        Stack.Logf(0x2ff, L"Divide by zero");
        *(FLOAT*)Result = 0.f;
    }
}
