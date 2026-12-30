class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x28];
    UObject& operator=(const UObject&);
};
struct SubObj1 {
    unsigned char pad[4];
    SubObj1& operator=(const SubObj1&);
};
struct C_104381B0 : public UObject {
    unsigned int f_28;
    SubObj1 f_2c;
    C_104381B0& operator=(const C_104381B0&);
};
C_104381B0& C_104381B0::operator=(const C_104381B0& Other) {
    UObject::operator=(Other);
    f_28 = Other.f_28;
    f_2c = Other.f_2c;
    return *this;
}
