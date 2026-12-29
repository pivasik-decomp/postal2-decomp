typedef int INT;
struct UProperty {
    INT Pad[27];
    UProperty& operator=(const UProperty& Other);
};
struct UObjectProperty : public UProperty {
    INT PropertyClass;
    UObjectProperty& operator=(const UObjectProperty& Other);
};
UObjectProperty& UObjectProperty::operator=(const UObjectProperty& Other) {
    UProperty::operator=(Other);
    PropertyClass = Other.PropertyClass;
    return *this;
}
