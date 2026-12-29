struct UProperty {
    int Pad[10];
    UProperty& operator=(const UProperty& Other);
};
struct UNameProperty : public UProperty {
    UNameProperty& operator=(const UNameProperty& Other);
};
UNameProperty& UNameProperty::operator=(const UNameProperty& Other) {
    UProperty::operator=(Other);
    return *this;
}
