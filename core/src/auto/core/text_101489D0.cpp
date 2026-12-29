typedef unsigned char BYTE;
typedef unsigned long DWORD;
typedef int INT;
struct UObject;
struct FFrame;
typedef void (__thiscall* Native)(UObject* Context, FFrame& Stack, void* const Result);
extern Native GNatives[];
extern Native GDebugInfo;
struct UProperty {
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
    virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7();
    virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35();
    virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41();
    virtual void CopySingleValue(void* Dest, void* Src, UObject* SuperObject) const;
    BYTE Pad4[0x44];
    INT Offset;
};
extern UProperty* GProperty;
extern BYTE* GPropAddr;
extern UObject* GPropObject;
extern DWORD GRuntimeUCFlags;
struct UObject {
    BYTE Pad0[0x20];
    DWORD Name;
    UObject* Class;
    UObject* SuperField;
    BYTE Pad2C[0x4AC];
    BYTE* Defaults;
    void execSubtract_PreInt(FFrame& Stack, void* const Result);
    void execComplement_PreInt(FFrame& Stack, void* const Result);
    void execDynArrayLength(FFrame& Stack, void* const Result);
    void execFloatToBool(FFrame& Stack, void* const Result);
    void execDefaultVariable(FFrame& Stack, void* const Result);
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

void UObject::execDefaultVariable(FFrame& Stack, void* const Result) {
    UProperty* Prop = *(UProperty**)Stack.Code;
    Stack.Code += 4;
    GProperty = Prop;
    GPropAddr = Class->Defaults + Prop->Offset;
    GPropObject = 0;
    if (Result)
        Prop->CopySingleValue(Result, GPropAddr, 0);
}
