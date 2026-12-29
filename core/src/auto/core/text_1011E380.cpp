typedef int INT;
struct UProperty {
    INT Pad[27];
    UProperty& operator=(const UProperty& Other);
};
struct UArrayProperty : public UProperty {
    INT Inner;
    UArrayProperty& operator=(const UArrayProperty& Other);
};
UArrayProperty& UArrayProperty::operator=(const UArrayProperty& Other) {
    UProperty::operator=(Other);
    Inner = Other.Inner;
    return *this;
}
