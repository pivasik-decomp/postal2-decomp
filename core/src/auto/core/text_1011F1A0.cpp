struct UProperty {
    int Pad[10];
    UProperty& operator=(const UProperty& Other);
};
struct UStrProperty : public UProperty {
    UStrProperty& operator=(const UStrProperty& Other);
};
UStrProperty& UStrProperty::operator=(const UStrProperty& Other) {
    UProperty::operator=(Other);
    return *this;
}
