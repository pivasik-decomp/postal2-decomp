typedef int INT;
struct UObject {
    INT Pad[10];
    UObject& operator=(const UObject& Other);
};
struct UPackage : public UObject {
    INT A, B, C, D;
    UPackage& operator=(const UPackage& Other);
};
UPackage& UPackage::operator=(const UPackage& Other) {
    UObject::operator=(Other);
    A = Other.A;
    B = Other.B;
    C = Other.C;
    D = Other.D;
    return *this;
}
