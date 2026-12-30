struct S12 { int a, b, c; };
struct BaseSub {
    unsigned char pad[0x2b8];
    BaseSub& operator=(const BaseSub&);
};
struct C_1042AEA0 : public BaseSub {
    unsigned int f_2b8;
    unsigned int f_2bc;
    unsigned int f_2c0;
    unsigned int f_2c4;
    unsigned int f_2c8;
    unsigned int f_2cc;
    unsigned int f_2d0;
    unsigned int f_2d4;
    unsigned int f_2d8;
    S12 f_2dc;
    S12 f_2e8;
    S12 f_2f4;
    S12 f_300;
    S12 f_30c;
    S12 f_318;
    S12 f_324;
    S12 f_330;
    C_1042AEA0& operator=(const C_1042AEA0&);
};
C_1042AEA0& C_1042AEA0::operator=(const C_1042AEA0& Other) {
    BaseSub::operator=(Other);
    f_2b8 = Other.f_2b8;
    f_2bc = Other.f_2bc;
    f_2c0 = Other.f_2c0;
    f_2c4 = Other.f_2c4;
    f_2c8 = Other.f_2c8;
    f_2cc = Other.f_2cc;
    f_2d0 = Other.f_2d0;
    f_2d4 = Other.f_2d4;
    f_2d8 = Other.f_2d8;
    f_2dc = Other.f_2dc;
    f_2e8 = Other.f_2e8;
    f_2f4 = Other.f_2f4;
    f_300 = Other.f_300;
    f_30c = Other.f_30c;
    f_318 = Other.f_318;
    f_324 = Other.f_324;
    f_330 = Other.f_330;
    return *this;
}
