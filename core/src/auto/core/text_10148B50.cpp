typedef unsigned char BYTE;
struct FNameEntry { int pad[3]; wchar_t Name[1]; };
struct FName {
    int Index;
    static FNameEntry** Names;
};
struct FOutputDevice {
    void* vtbl;
    void Logf(int Event, const wchar_t* Fmt, ...);
};
struct FArray {
    void* Data;
    int ArrayNum, ArrayMax;
    void AddZeroed(int ElementSize, int Count = 1);
};
struct UObject;
struct UProperty {
    virtual void _vp_0();
    virtual void _vp_1();
    virtual void _vp_2();
    virtual void _vp_3();
    virtual void _vp_4();
    virtual void _vp_5();
    virtual void _vp_6();
    virtual void _vp_7();
    virtual void _vp_8();
    virtual void _vp_9();
    virtual void _vp_10();
    virtual void _vp_11();
    virtual void _vp_12();
    virtual void _vp_13();
    virtual void _vp_14();
    virtual void _vp_15();
    virtual void _vp_16();
    virtual void _vp_17();
    virtual void _vp_18();
    virtual void _vp_19();
    virtual void _vp_20();
    virtual void _vp_21();
    virtual void _vp_22();
    virtual void _vp_23();
    virtual void _vp_24();
    virtual void _vp_25();
    virtual void _vp_26();
    virtual void _vp_27();
    virtual void _vp_28();
    virtual void _vp_29();
    virtual void _vp_30();
    virtual void _vp_31();
    virtual void _vp_32();
    virtual void _vp_33();
    virtual void _vp_34();
    virtual void _vp_35();
    virtual void _vp_36();
    virtual void _vp_37();
    virtual void _vp_38();
    virtual void _vp_39();
    virtual void _vp_40();
    virtual void CopySingleValue(void* Dest, void* Src, UObject* SuperObject = 0) const;
    int pad[7];
    FName Name;
    int pad2[5];
    int ElementSize;
    int pad3[12];
    UProperty* Inner;
};
struct FFrame;
struct UObject {
    void execDynArrayElement(FFrame& Stack, void* const Result);
};
struct FFrame : FOutputDevice {
    void* Node;
    UObject* Object;
    BYTE* Code;
};
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
extern Native GNatives[];
extern UProperty* GProperty;
extern BYTE* GPropAddr;
extern UObject* GPropObject;
extern void __cdecl appMemzero(void* Dest, int Count);

void UObject::execDynArrayElement(FFrame& Stack, void* const Result) {
    int Index = 0;
    { int b = *Stack.Code++; (Stack.Object->*GNatives[b])(Stack, &Index); }
    GProperty = 0;
    { int b = *Stack.Code++; (this->*GNatives[b])(Stack, 0); }
    GPropObject = this;
    UProperty* Prop = GProperty;
    if (Prop && GPropAddr) {
        FArray* Array = (FArray*)GPropAddr;
        if (Index >= Array->ArrayNum || Index < 0) {
            if (Result == 0 && Index >= 0) {
                Array->AddZeroed(Prop->Inner->ElementSize, Index - Array->ArrayNum + 1);
            } else {
                Stack.Logf(789, L"Accessed array '%s' out of bounds (%i/%i)", FName::Names[Prop->Name.Index]->Name, Index, Array->ArrayNum);
                GPropAddr = 0;
                GPropObject = 0;
                if (Result)
                    appMemzero(Result, Prop->Inner->ElementSize);
                return;
            }
        }
        GPropAddr = (BYTE*)Array->Data + Index * Prop->Inner->ElementSize;
        if (Result)
            Prop->Inner->CopySingleValue(Result, GPropAddr, 0);
    }
}
