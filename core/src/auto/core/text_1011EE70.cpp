struct UObjectProperty {
    UObjectProperty& __thiscall operator=(const UObjectProperty& Other);
};
struct UClassProperty : public UObjectProperty {
    char Pad[0x6C];
    int A;
    int B;
    UClassProperty& __thiscall operator=(const UClassProperty& Other);
};
UClassProperty& __thiscall UClassProperty::operator=(const UClassProperty& Other) {
    UObjectProperty::operator=(Other);
    A = Other.A;
    B = Other.B;
    return *this;
}
