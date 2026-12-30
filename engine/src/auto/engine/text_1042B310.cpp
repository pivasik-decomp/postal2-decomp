struct S12 { int a, b, c; };
struct BaseSub {
    unsigned char pad[0x288];
    BaseSub& operator=(const BaseSub&);
};
struct C_1042B310 : public BaseSub {
    unsigned int f_288;
    unsigned int f_28c;
    unsigned int f_290;
    unsigned int bf_294_0 : 1;
    S12 f_298;
    S12 f_2a4;
    S12 f_2b0;
    S12 f_2bc;
    S12 f_2c8;
    S12 f_2d4;
    unsigned int bf_2e0_0 : 1;
    unsigned int f_2e4;
    C_1042B310& operator=(const C_1042B310&);
};
C_1042B310& C_1042B310::operator=(const C_1042B310& Other) {
    BaseSub::operator=(Other);
    f_288 = Other.f_288;
    f_28c = Other.f_28c;
    f_290 = Other.f_290;
    bf_294_0 = Other.bf_294_0;
    f_298 = Other.f_298;
    f_2a4 = Other.f_2a4;
    f_2b0 = Other.f_2b0;
    f_2bc = Other.f_2bc;
    f_2c8 = Other.f_2c8;
    f_2d4 = Other.f_2d4;
    bf_2e0_0 = Other.bf_2e0_0;
    f_2e4 = Other.f_2e4;
    return *this;
}
