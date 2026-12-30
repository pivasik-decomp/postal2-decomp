struct S12 { int a, b, c; };
struct S16 { int a, b, c, d; };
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
struct SubObj3 {
    unsigned char pad[4];
    SubObj3& operator=(const SubObj3&);
};
struct SubObj4 {
    unsigned char pad[4];
    SubObj4& operator=(const SubObj4&);
};
struct C_10438F20 : public UObject {
    SubObj1 f_28;
    unsigned char pad_0[0x8];
    SubObj2 f_34;
    unsigned char pad_1[0x8];
    unsigned int f_40;
    S16 f_44;
    S12 f_54;
    unsigned int f_60;
    unsigned int f_64;
    unsigned int f_68;
    unsigned int f_6c;
    S12 f_70;
    unsigned int f_7c;
    SubObj3 f_80;
    unsigned char pad_2[0x8];
    unsigned int f_8c;
    unsigned short f_90;
    unsigned char pad_3[0x6];
    SubObj4 f_98;
    unsigned char pad_4[0x8];
    unsigned int f_a4;
    unsigned int f_a8;
    unsigned int f_ac;
    unsigned int f_b0;
    unsigned int f_b4;
    unsigned int f_b8;
    unsigned int f_bc;
    C_10438F20& operator=(const C_10438F20&);
};
C_10438F20& C_10438F20::operator=(const C_10438F20& Other) {
    UObject::operator=(Other);
    f_28 = Other.f_28;
    f_34 = Other.f_34;
    f_40 = Other.f_40;
    f_44 = Other.f_44;
    f_54 = Other.f_54;
    f_60 = Other.f_60;
    f_64 = Other.f_64;
    f_68 = Other.f_68;
    f_6c = Other.f_6c;
    f_70 = Other.f_70;
    f_7c = Other.f_7c;
    f_80 = Other.f_80;
    f_8c = Other.f_8c;
    f_90 = Other.f_90;
    f_98 = Other.f_98;
    f_a4 = Other.f_a4;
    f_a8 = Other.f_a8;
    f_ac = Other.f_ac;
    f_b0 = Other.f_b0;
    f_b4 = Other.f_b4;
    f_b8 = Other.f_b8;
    f_bc = Other.f_bc;
    return *this;
}
