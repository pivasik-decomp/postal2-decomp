struct S12 { int a, b, c; };
struct S16 { int a, b, c, d; };
struct BaseSub {
    unsigned char pad[0x268];
    BaseSub& operator=(const BaseSub&);
};
struct C_10428FF0 : public BaseSub {
    unsigned char f_268;
    unsigned char pad_0[0x3];
    unsigned int f_26c;
    S12 f_270;
    S16 f_27c;
    unsigned int f_28c;
    S16 f_290;
    unsigned int f_2a0;
    S16 f_2a4;
    unsigned int f_2b4;
    unsigned int f_2b8;
    unsigned int f_2bc;
    unsigned int bf_2c0_0 : 1;
    C_10428FF0& operator=(const C_10428FF0&);
};
C_10428FF0& C_10428FF0::operator=(const C_10428FF0& Other) {
    BaseSub::operator=(Other);
    f_268 = Other.f_268;
    f_26c = Other.f_26c;
    f_270 = Other.f_270;
    f_27c = Other.f_27c;
    f_28c = Other.f_28c;
    f_290 = Other.f_290;
    f_2a0 = Other.f_2a0;
    f_2a4 = Other.f_2a4;
    f_2b4 = Other.f_2b4;
    f_2b8 = Other.f_2b8;
    f_2bc = Other.f_2bc;
    bf_2c0_0 = Other.bf_2c0_0;
    return *this;
}
