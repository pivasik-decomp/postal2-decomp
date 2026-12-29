typedef unsigned char BYTE;
typedef unsigned long DWORD;
typedef int INT;
struct UObject;
struct FFrame;
struct UProperty {
    BYTE Pad0[0x6C];
    DWORD BitMask;
};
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
};
struct UObject {
    void execBoolVariable(FFrame& Stack, void* const Result);
};
void UObject::execBoolVariable(FFrame& Stack, void* const Result) {
    BYTE B = *Stack.Code++;
    UProperty* Prop = *(UProperty**)Stack.Code;
    GNatives[B](this, Stack, 0);
    GProperty = Prop;
    GPropObject = this;
    if (Result)
        *(DWORD*)Result = GPropAddr && (*(DWORD*)GPropAddr & Prop->BitMask) != 0;
}
