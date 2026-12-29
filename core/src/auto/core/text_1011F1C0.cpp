struct UObject {
    UObject& __thiscall operator=(const UObject& Other);
};
struct TArrayByte {
    void* Data; int Num; int Max;
    TArrayByte& __thiscall operator=(const TArrayByte& Other);
};
struct UStruct : public UObject {
    char Pad[0x28];
    int A[8];
    TArrayByte Script;
    int B[7];
    UStruct& __thiscall operator=(const UStruct& Other);
};
UStruct& __thiscall UStruct::operator=(const UStruct& Other) {
    UObject::operator=(Other);
    for (int i = 0; i < 8; i++) A[i] = Other.A[i];
    Script = Other.Script;
    for (int i = 0; i < 7; i++) B[i] = Other.B[i];
    return *this;
}
