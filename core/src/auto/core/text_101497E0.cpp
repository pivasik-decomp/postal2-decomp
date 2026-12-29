typedef unsigned char BYTE;
typedef int INT;
typedef unsigned int UBOOL;
typedef unsigned long DWORD;
typedef unsigned long BITFIELD;
struct UObject;
struct UProperty;
struct FFrame;
typedef void (__thiscall* Native)(UObject* Context, FFrame& Stack, void* const Result);
extern Native GNatives[];
extern BYTE* GPropAddr;
extern UProperty* GProperty;
extern UObject* GPropObject;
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
struct UProperty {
    BYTE Pad0[0x3C];
    DWORD PropertyFlags;
    BYTE Pad1[0x6C - 0x40];
    BITFIELD BitMask;
};
struct UObject {
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
    virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7();
    virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void NetDirty(UProperty* Property);
    void execLetBool(FFrame& Stack, void* const Result);
};
void UObject::execLetBool(FFrame& Stack, void* const Result) {
    GPropAddr = 0;
    GProperty = 0;
    GPropObject = 0;
    Stack.Step(Stack.Object, 0);
    UObject* PropObject = GPropObject;
    BYTE* PropAddr = GPropAddr;
    UProperty* Property = GProperty;
    UBOOL Value = 0;
    if (PropObject && Property && (Property->PropertyFlags & 0x20))
        PropObject->NetDirty(Property);
    Stack.Step(Stack.Object, &Value);
    if (PropAddr) {
        if (Value)
            *(BITFIELD*)PropAddr |= Property->BitMask;
        else
            *(BITFIELD*)PropAddr &= ~Property->BitMask;
    }
}
