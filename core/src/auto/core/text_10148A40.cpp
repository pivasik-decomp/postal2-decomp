typedef unsigned char BYTE;
typedef wchar_t TCHAR;
typedef int INT;
struct UObject;
struct UProperty;
struct FFrame;
extern const TCHAR GArrayBoundsMsg[];
typedef void (__thiscall* Native)(UObject* Context, FFrame& Stack, void* const Result);
extern Native GNatives[];
extern UProperty* GProperty;
extern BYTE* GPropAddr;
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
    void Logf(INT Type, const TCHAR* Fmt, ...);
};
struct UProperty {
    BYTE Pad0[0x30];
    INT ArrayDim;
    INT ElementSize;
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
    virtual void V40();
    virtual void CopyCompleteValue(void* Dest, void* Src, UObject* SuperObject = 0);
};
struct UObject {
    void execArrayElement(FFrame& Stack, void* const Result);
};
template <class T> inline T Clamp(const T X, const T Min, const T Max) {
    return X < Min ? Min : X < Max ? X : Max;
}
void UObject::execArrayElement(FFrame& Stack, void* const Result) {
    INT Index = 0;
    Stack.Step(Stack.Object, &Index);
    GProperty = 0;
    Stack.Step(this, 0);
    GPropObject = this;
    if (GProperty && GPropAddr) {
        if (Index >= GProperty->ArrayDim || Index < 0) {
            Stack.Logf(0x315, GArrayBoundsMsg, Index, GProperty->ArrayDim);
            Index = Clamp(Index, 0, GProperty->ArrayDim - 1);
        }
        GPropAddr += Index * GProperty->ElementSize;
        if (Result)
            GProperty->CopyCompleteValue(Result, GPropAddr);
    }
}
