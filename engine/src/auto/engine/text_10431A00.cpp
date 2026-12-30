struct SubObj1 {
    unsigned char pad[4];
    SubObj1& operator=(const SubObj1&);
};
struct C_10431A00 {
    unsigned char pad_0[0x4];
    SubObj1 f_4;
    unsigned char pad_1[0x8];
    unsigned int f_10;
    unsigned int f_14;
    unsigned int f_18;
    unsigned int f_1c;
    C_10431A00& operator=(const C_10431A00&);
};
C_10431A00& C_10431A00::operator=(const C_10431A00& Other) {
    f_4 = Other.f_4;
    f_10 = Other.f_10;
    f_14 = Other.f_14;
    f_18 = Other.f_18;
    f_1c = Other.f_1c;
    return *this;
}
