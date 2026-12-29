typedef int INT;
struct UProperty {
    INT Pad[27];
    UProperty& operator=(const UProperty& Other);
};
struct UBoolProperty : public UProperty {
    INT BitMask;
    UBoolProperty& operator=(const UBoolProperty& Other);
};
UBoolProperty& UBoolProperty::operator=(const UBoolProperty& Other) {
    UProperty::operator=(Other);
    BitMask = Other.BitMask;
    return *this;
}
