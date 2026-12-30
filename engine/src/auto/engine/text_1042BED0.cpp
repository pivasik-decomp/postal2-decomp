struct S12 { int a, b, c; };
struct BaseSub {
    unsigned char pad[0x2b8];
    BaseSub& operator=(const BaseSub&);
};
struct C_1042BED0 : public BaseSub {
    unsigned int f_2b8;
    unsigned int f_2bc;
    unsigned int f_2c0;
    unsigned int f_2c4;
    unsigned int f_2c8;
    S12 f_2cc;
    C_1042BED0& operator=(const C_1042BED0&);
};
C_1042BED0& C_1042BED0::operator=(const C_1042BED0& Other) {
    BaseSub::operator=(Other);
    f_2b8 = Other.f_2b8;
    f_2bc = Other.f_2bc;
    f_2c0 = Other.f_2c0;
    f_2c4 = Other.f_2c4;
    f_2c8 = Other.f_2c8;
    f_2cc = Other.f_2cc;
    return *this;
}
