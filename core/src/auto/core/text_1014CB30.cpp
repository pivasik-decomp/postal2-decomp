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
extern double appSqrt(double);
inline FLOAT FVector::Size() const { return appSqrt(X*X + Y*Y + Z*Z); }
void UObject::execTarget(FFrame& Stack, void* const Result) {
    FVector A;
    Stack.Step(Stack.Object, &A);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        GDebugInfo(Stack.Object, Stack, 0);
    }
    *(FLOAT*)Result = A.Size();
}
