struct UObject {
    UObject& __thiscall operator=(const UObject& Other);
};
struct ULanguage : public UObject {
    char Pad[0x28];
    int Language;
    ULanguage& __thiscall operator=(const ULanguage& Other);
};
ULanguage& __thiscall ULanguage::operator=(const ULanguage& Other) {
    UObject::operator=(Other);
    Language = Other.Language;
    return *this;
}
