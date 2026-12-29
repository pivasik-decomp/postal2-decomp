struct UProperty {
    int Pad[10];
    UProperty& operator=(const UProperty& Other);
};
struct UIntProperty : public UProperty {
    UIntProperty& operator=(const UIntProperty& Other);
};
UIntProperty& UIntProperty::operator=(const UIntProperty& Other) {
    UProperty::operator=(Other);
    return *this;
}
