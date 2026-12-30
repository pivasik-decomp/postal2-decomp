class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x28];
    UObject& operator=(const UObject&);
};
struct SubObj1 {
    unsigned char pad[4];
    SubObj1& operator=(const SubObj1&);
};
struct SubObj2 {
    unsigned char pad[4];
    SubObj2& operator=(const SubObj2&);
};
struct C_104386E0 : public UObject {
    SubObj1 f_28;
    unsigned char pad_0[0xc];
    SubObj2 f_38;
    unsigned char pad_1[0x8];
    unsigned int f_44;
    unsigned int f_48;
    unsigned int f_4c;
    C_104386E0& operator=(const C_104386E0&);
};
C_104386E0& C_104386E0::operator=(const C_104386E0& Other) {
    UObject::operator=(Other);
    f_28 = Other.f_28;
    f_38 = Other.f_38;
    f_44 = Other.f_44;
    f_48 = Other.f_48;
    f_4c = Other.f_4c;
    return *this;
}
