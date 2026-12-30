struct S12 { int a, b, c; };
struct S16 { int a, b, c, d; };
struct SubObj1 {
    unsigned char pad[4];
    SubObj1& operator=(const SubObj1&);
};
struct SubObj2 {
    unsigned char pad[4];
    SubObj2& operator=(const SubObj2&);
};
struct C_10431850 {
    unsigned char pad_0[0x4];
    unsigned int f_4;
    unsigned int f_8;
    unsigned int f_c;
    unsigned int f_10;
    unsigned int f_14;
    unsigned int f_18;
    unsigned int f_1c;
    unsigned int f_20;
    unsigned int f_24;
    S16 f_28;
    S16 f_38;
    S16 f_48;
    S16 f_58;
    S12 f_68;
    S12 f_74;
    S12 f_80;
    SubObj1 f_8c;
    unsigned char pad_1[0x8];
    SubObj2 f_98;
    C_10431850& operator=(const C_10431850&);
};
C_10431850& C_10431850::operator=(const C_10431850& Other) {
    f_4 = Other.f_4;
    f_8 = Other.f_8;
    f_c = Other.f_c;
    f_10 = Other.f_10;
    f_14 = Other.f_14;
    f_18 = Other.f_18;
    f_1c = Other.f_1c;
    f_20 = Other.f_20;
    f_24 = Other.f_24;
    f_28 = Other.f_28;
    f_38 = Other.f_38;
    f_48 = Other.f_48;
    f_58 = Other.f_58;
    f_68 = Other.f_68;
    f_74 = Other.f_74;
    f_80 = Other.f_80;
    f_8c = Other.f_8c;
    f_98 = Other.f_98;
    return *this;
}
