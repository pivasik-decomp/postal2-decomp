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

static inline INT IsChildOf(UObject* Class, UObject* SomeBase) {
    for (UObject* C = Class; C; C = C->SuperField)
        if (C == SomeBase)
            return 1;
    return SomeBase == 0;
}
void UObject::execDynamicCast(FFrame& Stack, void* const Result) {
    UObject* Class = *(UObject**)Stack.Code;
    Stack.Code += 4;
    UObject* Castee = 0;
    Stack.Step(Stack.Object, &Castee);
    if (Castee && IsChildOf(Castee->Class, Class))
        *(UObject**)Result = Castee;
    else
        *(UObject**)Result = 0;
}
