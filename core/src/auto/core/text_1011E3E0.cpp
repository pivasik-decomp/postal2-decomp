typedef int INT;
struct UProperty {
    INT Pad[27];
    UProperty& operator=(const UProperty& Other);
};
struct UByteProperty : public UProperty {
    INT Enum;
    UByteProperty& operator=(const UByteProperty& Other);
};
UByteProperty& UByteProperty::operator=(const UByteProperty& Other) {
    UProperty::operator=(Other);
    Enum = Other.Enum;
    return *this;
}
