class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x28];
    UObject& operator=(const UObject&);
};
struct SubObj1 {
    unsigned char pad[4];
    SubObj1& operator=(const SubObj1&);
};
struct C_104350C0 : public UObject {
    unsigned int f_28;
    unsigned int f_2c;
    unsigned int f_30;
    SubObj1 f_34;
    C_104350C0& operator=(const C_104350C0&);
};
C_104350C0& C_104350C0::operator=(const C_104350C0& Other) {
    UObject::operator=(Other);
    f_28 = Other.f_28;
    f_2c = Other.f_2c;
    f_30 = Other.f_30;
    f_34 = Other.f_34;
    return *this;
}
