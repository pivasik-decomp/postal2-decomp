struct UObject {
    UObject& __thiscall operator=(const UObject& Other);
};
struct UField : public UObject {
    char Pad[0x28];
    int SuperField;
    int Next;
    int HashNext;
    UField& __thiscall operator=(const UField& Other);
};
UField& __thiscall UField::operator=(const UField& Other) {
    UObject::operator=(Other);
    SuperField = Other.SuperField;
    Next = Other.Next;
    HashNext = Other.HashNext;
    return *this;
}
