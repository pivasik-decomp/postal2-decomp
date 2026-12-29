typedef int INT;
struct TNameArray {
    INT Pad[3];
    TNameArray& operator=(const TNameArray& Other);
};
struct UObject {
    INT Pad[10];
    UObject& operator=(const UObject& Other);
};
struct UEnum : public UObject {
    INT A, B, C;
    TNameArray Names;
    UEnum& operator=(const UEnum& Other);
};
UEnum& UEnum::operator=(const UEnum& Other) {
    UObject::operator=(Other);
    A = Other.A;
    B = Other.B;
    C = Other.C;
    Names = Other.Names;
    return *this;
}
