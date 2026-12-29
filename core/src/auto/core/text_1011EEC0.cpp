struct UObject {
    UObject& __thiscall operator=(const UObject& Other);
};
struct FArrayBase {
    int Data[3];
    FArrayBase& __thiscall operator=(const FArrayBase& Other);
};
struct UExporter : public UObject {
    char Pad[0x28];
    int SupportedClass;
    FArrayBase Formats;
    int FormatIndex;
    unsigned int bText : 1;
    unsigned int bSelectedOnly : 1;
    UExporter& __thiscall operator=(const UExporter& Other);
};
UExporter& __thiscall UExporter::operator=(const UExporter& Other) {
    UObject::operator=(Other);
    SupportedClass = Other.SupportedClass;
    Formats = Other.Formats;
    FormatIndex = Other.FormatIndex;
    bText = Other.bText;
    bSelectedOnly = Other.bSelectedOnly;
    return *this;
}
