struct S12 { int a, b, c; };
struct BaseSub {
    unsigned char pad[0x268];
    BaseSub& operator=(const BaseSub&);
};
struct C_10429840 : public BaseSub {
    unsigned int f_268;
    unsigned int bf_26c_0 : 1;
    unsigned int bf_26c_1 : 1;
    unsigned int bf_26c_2 : 1;
    unsigned int bf_26c_3 : 1;
    unsigned int f_270;
    unsigned int f_274;
    unsigned int f_278;
    unsigned int f_27c;
    unsigned int f_280;
    unsigned int f_284;
    unsigned int f_288;
    S12 f_28c;
    unsigned int f_298;
    unsigned int f_29c;
    C_10429840& operator=(const C_10429840&);
};
C_10429840& C_10429840::operator=(const C_10429840& Other) {
    BaseSub::operator=(Other);
    f_268 = Other.f_268;
    bf_26c_0 = Other.bf_26c_0;
    bf_26c_1 = Other.bf_26c_1;
    bf_26c_2 = Other.bf_26c_2;
    bf_26c_3 = Other.bf_26c_3;
    f_270 = Other.f_270;
    f_274 = Other.f_274;
    f_278 = Other.f_278;
    f_27c = Other.f_27c;
    f_280 = Other.f_280;
    f_284 = Other.f_284;
    f_288 = Other.f_288;
    f_28c = Other.f_28c;
    f_298 = Other.f_298;
    f_29c = Other.f_29c;
    return *this;
}
