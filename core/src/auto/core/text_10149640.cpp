typedef unsigned char BYTE;
typedef unsigned int DWORD;

struct FOutputDevice {
    void* vtbl;
    void Logf(int Event, const wchar_t* Fmt, ...);
};

struct FArray {
    void* Data;
    int ArrayNum, ArrayMax;
    void Remove(int Index, int Count, int ElementSize);
    void AddZeroed(int ElementSize, int Count = 1);
};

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
    virtual void _vp_41();
    virtual void _vp_42();
    virtual void DestroyValue(void* Dest) const;
    int pad[13];
    int ElementSize;
    unsigned int PropertyFlags;
    int pad2[11];
    UProperty* Inner;
};

struct FFrame;
struct UObject {
    virtual void _vo_0();
    virtual void _vo_1();
    virtual void _vo_2();
    virtual void _vo_3();
    virtual void _vo_4();
    virtual void _vo_5();
    virtual void _vo_6();
    virtual void _vo_7();
    virtual void _vo_8();
    virtual void _vo_9();
    virtual void _vo_10();
    virtual void _vo_11();
    virtual void _vo_12();
    virtual void _vo_13();
    virtual void _vo_14();
    virtual void _vo_15();
    virtual void _vo_16();
    virtual void _vo_17();
    virtual void _vo_18();
    virtual void _vo_19();
    virtual void _vo_20();
    virtual void _vo_21();
    virtual void _vo_22();
    virtual void _vo_23();
    virtual void PreEditChange(UProperty* Property);
    void execLet(FFrame& Stack, void* const Result);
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
extern DWORD GRuntimeUCFlags;
extern BYTE GNullResult[12];
extern void __cdecl appMemzero(void* Dest, int Count);

void UObject::execLet(FFrame& Stack, void* const Result) {
    GPropAddr = 0;
    {
        int b = *Stack.Code++;
        (Stack.Object->*GNatives[b])(Stack, 0);
    }
    BYTE* DestAddr = GPropAddr;
    if (!DestAddr) {
        Stack.Logf(767, L"Attempt to assign variable through None");
        GPropAddr = GNullResult;
        appMemzero(GNullResult, 12);
        DestAddr = GPropAddr;
    } else if (GPropObject && GProperty && (GProperty->PropertyFlags & 0x20)) {
        GPropObject->PreEditChange(GProperty);
        DestAddr = GPropAddr;
    }
    UProperty* Prop = GProperty;
    if (GRuntimeUCFlags & 1) {
        GRuntimeUCFlags &= ~1u;
        int NewNum = 0;
        {
            int b = *Stack.Code++;
            (Stack.Object->*GNatives[b])(Stack, &NewNum);
        }
        FArray* Arr = (FArray*)DestAddr;
        int OldNum = Arr->ArrayNum;
        if (NewNum > OldNum) {
            Arr->AddZeroed(Prop->Inner->ElementSize, NewNum - OldNum);
        } else if (NewNum < OldNum) {
            for (int i = OldNum - 1; i >= NewNum; --i) {
                Prop->Inner->DestroyValue((BYTE*)Arr->Data + i * Prop->Inner->ElementSize);
            }
            Arr->Remove(NewNum, Arr->ArrayNum - NewNum, Prop->Inner->ElementSize);
        }
    } else {
        int b = *Stack.Code++;
        (Stack.Object->*GNatives[b])(Stack, DestAddr);
    }
}
