struct S12 { int a, b, c; };
struct BaseSub {
    unsigned char pad[0xc8];
    BaseSub& operator=(const BaseSub&);
};
struct SubObj1 {
    unsigned char pad[4];
    SubObj1& operator=(const SubObj1&);
};
struct C_10436080 : public BaseSub {
    unsigned int f_c8;
    unsigned int f_cc;
    SubObj1 f_d0;
    unsigned char pad_0[0x8];
    S12 f_dc;
    C_10436080& operator=(const C_10436080&);
};
C_10436080& C_10436080::operator=(const C_10436080& Other) {
    BaseSub::operator=(Other);
    f_c8 = Other.f_c8;
    f_cc = Other.f_cc;
    f_d0 = Other.f_d0;
    f_dc = Other.f_dc;
    return *this;
}
