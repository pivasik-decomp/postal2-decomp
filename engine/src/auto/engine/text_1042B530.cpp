struct S12 { int a, b, c; };
struct BaseSub {
    unsigned char pad[0x288];
    BaseSub& operator=(const BaseSub&);
};
struct C_1042B530 : public BaseSub {
    unsigned int f_288;
    unsigned int f_28c;
    unsigned int f_290;
    unsigned int f_294;
    unsigned int f_298;
    unsigned int f_29c;
    unsigned int f_2a0;
    unsigned int f_2a4;
    unsigned int f_2a8;
    unsigned int f_2ac;
    unsigned int f_2b0;
    S12 f_2b4;
    unsigned int f_2c0;
    C_1042B530& operator=(const C_1042B530&);
};
C_1042B530& C_1042B530::operator=(const C_1042B530& Other) {
    BaseSub::operator=(Other);
    f_288 = Other.f_288;
    f_28c = Other.f_28c;
    f_290 = Other.f_290;
    f_294 = Other.f_294;
    f_298 = Other.f_298;
    f_29c = Other.f_29c;
    f_2a0 = Other.f_2a0;
    f_2a4 = Other.f_2a4;
    f_2a8 = Other.f_2a8;
    f_2ac = Other.f_2ac;
    f_2b0 = Other.f_2b0;
    f_2b4 = Other.f_2b4;
    f_2c0 = Other.f_2c0;
    return *this;
}
