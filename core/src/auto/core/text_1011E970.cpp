typedef int INT;
struct UProperty {
    INT Pad[27];
    UProperty& operator=(const UProperty& Other);
};
struct UDelegateProperty : public UProperty {
    INT Function;
    UDelegateProperty& operator=(const UDelegateProperty& Other);
};
UDelegateProperty& UDelegateProperty::operator=(const UDelegateProperty& Other) {
    UProperty::operator=(Other);
    Function = Other.Function;
    return *this;
}
