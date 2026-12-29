struct UStruct {
    UStruct& __thiscall operator=(const UStruct& Other);
};
struct UFunction : public UStruct {
    char Pad[0x70];
    int FunctionFlags;
    unsigned short iNative;
    unsigned short RepOffset;
    unsigned char OperPrecedence;
    unsigned char NumParms;
    unsigned short ParmsSize;
    unsigned short ReturnValueOffset;
    unsigned short Pad7E;
    void* Func;
    UFunction& __thiscall operator=(const UFunction& Other);
};
UFunction& __thiscall UFunction::operator=(const UFunction& Other) {
    UStruct::operator=(Other);
    FunctionFlags = Other.FunctionFlags;
    iNative = Other.iNative;
    RepOffset = Other.RepOffset;
    OperPrecedence = Other.OperPrecedence;
    NumParms = Other.NumParms;
    ParmsSize = Other.ParmsSize;
    ReturnValueOffset = Other.ReturnValueOffset;
    Func = Other.Func;
    return *this;
}
