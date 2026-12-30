class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x28];
    UObject& operator=(const UObject&);
};
struct SubObj1 {
    unsigned char pad[4];
    SubObj1& operator=(const SubObj1&);
};
struct C_10436180 : public UObject {
    SubObj1 f_28;
    C_10436180& operator=(const C_10436180&);
};
C_10436180& C_10436180::operator=(const C_10436180& Other) {
    UObject::operator=(Other);
    f_28 = Other.f_28;
    return *this;
}
