typedef unsigned char BYTE;
typedef int INT;
typedef int UBOOL;
struct UObject;
struct UClass;
struct FFrame;
typedef void (__thiscall* Native)(UObject* Context, FFrame& Stack, void* const Result);
extern Native GNatives[];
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
struct UObject {
    BYTE Pad0[0x24];
    UClass* Class;
    UBOOL IsA(UClass* SomeBase) const;
    void execMetaCast(FFrame& Stack, void* const Result);
};
struct UClass : public UObject {
    UClass* SuperField;
    static UClass PrivateStaticClass;
    UBOOL IsChildOf(const UClass* SomeBase) const {
        for (const UClass* c = this; c; c = c->SuperField)
            if (c == SomeBase)
                return 1;
        return 0;
    }
};
inline UBOOL UObject::IsA(UClass* SomeBase) const {
    for (UClass* TempClass = Class; TempClass; TempClass = TempClass->SuperField)
        if (TempClass == SomeBase)
            return 1;
    return 0;
}
void UObject::execMetaCast(FFrame& Stack, void* const Result) {
    UClass* MetaClass = *(UClass**)Stack.Code;
    Stack.Code += 4;
    UObject* Castee = 0;
    Stack.Step(Stack.Object, &Castee);
    if (Castee && Castee->IsA(&UClass::PrivateStaticClass) && ((UClass*)Castee)->IsChildOf(MetaClass))
        *(UObject**)Result = Castee;
    else
        *(UObject**)Result = 0;
}
