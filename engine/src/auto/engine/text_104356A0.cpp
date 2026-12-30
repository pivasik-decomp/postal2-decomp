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
struct SubObj5 {
    unsigned char pad[4];
    SubObj5& operator=(const SubObj5&);
};
struct SubObj6 {
    unsigned char pad[4];
    SubObj6& operator=(const SubObj6&);
};
struct C_104356A0 : public UObject {
    S16 f_28;
    S12 f_38;
    S16 f_44;
    unsigned int f_54;
    unsigned int f_58;
    unsigned int f_5c;
    SubObj1 f_60;
    unsigned char pad_0[0x8];
    SubObj2 f_6c;
    unsigned char pad_1[0x8];
    S12 f_78;
    S12 f_84;
    S12 f_90;
    SubObj3 f_9c;
    unsigned char pad_2[0x8];
    SubObj4 f_a8;
    unsigned char pad_3[0x8];
    SubObj3 f_b4;
    unsigned char pad_4[0x8];
    SubObj5 f_c0;
    unsigned char pad_5[0x8];
    SubObj6 f_cc;
    unsigned char pad_6[0x8];
    unsigned int f_d8;
    unsigned int f_dc;
    unsigned int f_e0;
    unsigned int f_e4;
    unsigned int f_e8;
    unsigned int f_ec;
    C_104356A0& operator=(const C_104356A0&);
};
C_104356A0& C_104356A0::operator=(const C_104356A0& Other) {
    UObject::operator=(Other);
    f_28 = Other.f_28;
    f_38 = Other.f_38;
    f_44 = Other.f_44;
    f_54 = Other.f_54;
    f_58 = Other.f_58;
    f_5c = Other.f_5c;
    f_60 = Other.f_60;
    f_6c = Other.f_6c;
    f_78 = Other.f_78;
    f_84 = Other.f_84;
    f_90 = Other.f_90;
    f_9c = Other.f_9c;
    f_a8 = Other.f_a8;
    f_b4 = Other.f_b4;
    f_c0 = Other.f_c0;
    f_cc = Other.f_cc;
    f_d8 = Other.f_d8;
    f_dc = Other.f_dc;
    f_e0 = Other.f_e0;
    f_e4 = Other.f_e4;
    f_e8 = Other.f_e8;
    f_ec = Other.f_ec;
    return *this;
}
