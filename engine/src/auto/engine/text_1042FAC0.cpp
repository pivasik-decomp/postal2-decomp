struct S12 { int a, b, c; };
struct __declspec(dllimport) FStringNoInit {
    unsigned char pad[12];
    FStringNoInit& operator=(const FStringNoInit&);
};
struct BaseSub {
    unsigned char pad[0x2b8];
    BaseSub& operator=(const BaseSub&);
};
struct C_1042FAC0 : public BaseSub {
    FStringNoInit f_2b8;
    unsigned int f_2c4;
    unsigned int bf_2c8_0 : 1;
    unsigned int bf_2c8_1 : 1;
    unsigned int bf_2c8_2 : 1;
    unsigned int bf_2c8_3 : 1;
    unsigned int bf_2c8_4 : 1;
    unsigned int bf_2c8_5 : 1;
    S12 f_2cc;
    unsigned int f_2d8;
    unsigned int f_2dc;
    unsigned int f_2e0;
    C_1042FAC0& operator=(const C_1042FAC0&);
};
C_1042FAC0& C_1042FAC0::operator=(const C_1042FAC0& Other) {
    BaseSub::operator=(Other);
    f_2b8 = Other.f_2b8;
    f_2c4 = Other.f_2c4;
    bf_2c8_0 = Other.bf_2c8_0;
    bf_2c8_1 = Other.bf_2c8_1;
    bf_2c8_2 = Other.bf_2c8_2;
    bf_2c8_3 = Other.bf_2c8_3;
    bf_2c8_4 = Other.bf_2c8_4;
    bf_2c8_5 = Other.bf_2c8_5;
    f_2cc = Other.f_2cc;
    f_2d8 = Other.f_2d8;
    f_2dc = Other.f_2dc;
    f_2e0 = Other.f_2e0;
    return *this;
}
