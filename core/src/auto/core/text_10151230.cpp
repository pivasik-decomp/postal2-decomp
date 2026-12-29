typedef unsigned char BYTE;
typedef unsigned long DWORD;
typedef int INT;
struct UObject;
struct FFrame;
typedef void (__thiscall* Native)(UObject* Context, FFrame& Stack, void* const Result);
extern Native GNatives[];
extern Native GDebugInfo;
struct UObject {
    BYTE Pad0[0x20];
    DWORD Name;
    UObject* Class;
    UObject* SuperField;
    void execDynamicCast(FFrame& Stack, void* const Result);
    void execAbs(FFrame& Stack, void* const Result);
    void execSubtract_PreFloat(FFrame& Stack, void* const Result);
    void execSquare(FFrame& Stack, void* const Result);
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

static inline float appFabs(float F) { return F >= 0.f ? F : -F; }
void UObject::execAbs(FFrame& Stack, void* const Result) {
    float A = 0.f;
    Stack.Step(Stack.Object, &A);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        GDebugInfo(Stack.Object, Stack, 0);
    }
    *(float*)Result = appFabs(A);
}
