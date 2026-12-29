typedef int INT;
struct UProperty {
    INT Pad[27];
    UProperty& operator=(const UProperty& Other);
};
struct UStructProperty : public UProperty {
    INT Struct;
    UStructProperty& operator=(const UStructProperty& Other);
};
UStructProperty& UStructProperty::operator=(const UStructProperty& Other) {
    UProperty::operator=(Other);
    Struct = Other.Struct;
    return *this;
}
