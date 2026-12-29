struct UProperty {
    int Pad[10];
    UProperty& operator=(const UProperty& Other);
};
struct UFloatProperty : public UProperty {
    UFloatProperty& operator=(const UFloatProperty& Other);
};
UFloatProperty& UFloatProperty::operator=(const UFloatProperty& Other) {
    UProperty::operator=(Other);
    return *this;
}
