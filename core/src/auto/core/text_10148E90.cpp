typedef unsigned char BYTE;

struct FOutputDevice {
    void* vtbl;
    void Logf(const wchar_t* Fmt, ...);
};

struct FArray {
    void* Data;
    int ArrayNum, ArrayMax;
    void Remove(int Index, int Count, int ElementSize);
};

struct UClass {
    int pad[10];
    UClass* SuperClass;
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
    int pad[8];
    UClass* Class;
    int pad2[4];
    int ElementSize;
    int pad3[12];
    UProperty* Inner;
};

extern UClass UArrayProperty_PrivateStaticClass;

struct FFrame;
struct UObject {
    void execDynArrayRemove(FFrame& Stack, void* const Result);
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

void UObject::execDynArrayRemove(FFrame& Stack, void* const Result) {
    GProperty = 0;
    GPropObject = this;
    {
        int b = *Stack.Code++;
        (this->*GNatives[b])(Stack, 0);
    }
    UProperty* Prop = GProperty;
    if (Prop) {
        for (UClass* C = Prop->Class; C; C = C->SuperClass) {
            if (C == &UArrayProperty_PrivateStaticClass)
                goto found_arr;
        }
    }
    Prop = 0;
found_arr:
    FArray* Array = (FArray*)GPropAddr;

    int Index = 0;
    {
        int b = *Stack.Code++;
        (Stack.Object->*GNatives[b])(Stack, &Index);
    }
    int Count = 0;
    {
        int b = *Stack.Code++;
        (Stack.Object->*GNatives[b])(Stack, &Count);
    }

    if (Array && Count) {
        if (Count < 0) {
            Stack.Logf(L"Attempt to remove a negative number of elements from an array");
            return;
        }
        if (Index < 0 || Index >= Array->ArrayNum || Index + Count > Array->ArrayNum) {
            if (Count == 1)
                Stack.Logf(L"Attempt to remove element %i in an %i-element array", Index, Array->ArrayNum);
            else
                Stack.Logf(L"Attempt to remove elements %i through %i in an %i-element array", Index, Index + Count - 1, Array->ArrayNum);
            int Max = Array->ArrayNum;
            Index = (Index < 0) ? 0 : (Index < Max ? Index : Max);
            if (Index + Count > Array->ArrayNum)
                Count = Array->ArrayNum - Index;
        }
        for (int i = Index + Count - 1; i >= Index; --i) {
            Prop->Inner->DestroyValue((BYTE*)Array->Data + i * Prop->Inner->ElementSize);
        }
        Array->Remove(Index, Count, Prop->Inner->ElementSize);
    }
}
