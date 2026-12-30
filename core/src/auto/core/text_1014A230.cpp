typedef unsigned char BYTE;
extern "C" void* __cdecl _alloca(unsigned int);
#pragma intrinsic(_alloca)
#define appAlloca(size) ((size==0) ? 0 : _alloca(((size)+7)&~7))
extern void __cdecl appMemzero(void* Dest, int Count);
struct UObject;
struct UProperty {
    int pad_04[5];
    UObject* Outer; // +0x18 (24)
    int pad_1C[11];
    int Offset;     // +0x48 (72)
    int pad_4C[2];
    UProperty* PropertyLinkNext; // +0x54 (84)
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41();
    virtual void CopyCompleteValue(void* Dest, void* Src, UObject* SuperObject = 0) const; // +0xA8 (168)
    virtual void DestroyValue(void* Dest) const; // +0xAC (172)
};
struct UStruct {
    int pad_00[16];
    int PropertiesSize; // +0x40 (64)
    int pad_44[10];
    UProperty* ConstructorLink; // +0x6C (108)
};
extern UStruct* __cdecl CastChecked_UStruct(UObject* Obj);
struct FFrame {
    void* Vtbl;
    void* Node;
    UObject* Object;
    BYTE* Code;
    BYTE* Locals;
};
struct UObject {
    void execStructMember(FFrame& Stack, void* const Result);
};
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
extern Native GNatives[256];
extern UProperty* GProperty;
extern UObject* GPropObject;
extern BYTE* GPropAddr;

void UObject::execStructMember(FFrame& Stack, void* const Result) {
    UProperty* Property = *(UProperty**)Stack.Code;
    Stack.Code += sizeof(UProperty*);
    UStruct* Struct = CastChecked_UStruct(Property->Outer);
    int Size = Struct->PropertiesSize;
    BYTE* Buffer = (BYTE*)appAlloca(Size);
    appMemzero(Buffer, Size);
    GPropAddr = 0;
    int b = *Stack.Code++;
    (this->*GNatives[b])(Stack, Buffer);
    GProperty = Property;
    GPropObject = this;
    if (GPropAddr)
        GPropAddr += Property->Offset;
    if (Result)
        Property->CopyCompleteValue(Result, Buffer + Property->Offset);
    for (UProperty* P = Struct->ConstructorLink; P; P = P->PropertyLinkNext)
        P->DestroyValue(Buffer + P->Offset);
}
