struct SubObj1 {
    unsigned char pad[4];
    SubObj1& operator=(const SubObj1&);
};
struct SubObj2 {
    unsigned char pad[4];
    SubObj2& operator=(const SubObj2&);
};
struct C_10431980 {
    unsigned char pad_0[0x4];
    unsigned int f_4;
    SubObj1 f_8;
    unsigned char pad_1[0x8];
    SubObj2 f_14;
    unsigned char pad_2[0x48];
    unsigned int f_60;
    unsigned int f_64;
    unsigned int f_68;
    C_10431980& operator=(const C_10431980&);
};
C_10431980& C_10431980::operator=(const C_10431980& Other) {
    f_4 = Other.f_4;
    f_8 = Other.f_8;
    f_14 = Other.f_14;
    f_60 = Other.f_60;
    f_64 = Other.f_64;
    f_68 = Other.f_68;
    return *this;
}
