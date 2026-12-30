struct S12 { int a, b, c; };
struct S16 { int a, b, c, d; };
struct BaseSub {
    unsigned char pad[0x268];
    BaseSub& operator=(const BaseSub&);
};
struct SubObj1 {
    unsigned char pad[4];
    SubObj1& operator=(const SubObj1&);
};
struct C_10429AB0 : public BaseSub {
    SubObj1 f_268;
    unsigned char pad_0[0x8];
    unsigned int bf_274_0 : 1;
    unsigned int bf_274_1 : 1;
    unsigned int bf_274_2 : 1;
    S16 f_278;
    S12 f_288;
    unsigned int f_294;
    unsigned int f_298;
    S16 f_29c;
    S12 f_2ac;
    unsigned int f_2b8;
    unsigned int f_2bc;
    unsigned int bf_2c0_0 : 1;
    S12 f_2c4;
    unsigned int f_2d0;
    unsigned int bf_2d4_0 : 1;
    unsigned int f_2d8;
    unsigned int bf_2dc_0 : 1;
    C_10429AB0& operator=(const C_10429AB0&);
};
C_10429AB0& C_10429AB0::operator=(const C_10429AB0& Other) {
    BaseSub::operator=(Other);
    f_268 = Other.f_268;
    bf_274_0 = Other.bf_274_0;
    bf_274_1 = Other.bf_274_1;
    bf_274_2 = Other.bf_274_2;
    f_278 = Other.f_278;
    f_288 = Other.f_288;
    f_294 = Other.f_294;
    f_298 = Other.f_298;
    f_29c = Other.f_29c;
    f_2ac = Other.f_2ac;
    f_2b8 = Other.f_2b8;
    f_2bc = Other.f_2bc;
    bf_2c0_0 = Other.bf_2c0_0;
    f_2c4 = Other.f_2c4;
    f_2d0 = Other.f_2d0;
    bf_2d4_0 = Other.bf_2d4_0;
    f_2d8 = Other.f_2d8;
    bf_2dc_0 = Other.bf_2dc_0;
    return *this;
}
