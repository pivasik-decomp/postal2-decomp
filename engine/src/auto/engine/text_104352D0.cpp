struct S12 { int a, b, c; };
struct BaseSub {
    unsigned char pad[0x50];
    BaseSub& operator=(const BaseSub&);
};
struct C_104352D0 : public BaseSub {
    unsigned int f_50;
    unsigned int f_54;
    unsigned int f_58;
    unsigned int f_5c;
    unsigned int f_60;
    unsigned int f_64;
    S12 f_68;
    C_104352D0& operator=(const C_104352D0&);
};
C_104352D0& C_104352D0::operator=(const C_104352D0& Other) {
    BaseSub::operator=(Other);
    f_50 = Other.f_50;
    f_54 = Other.f_54;
    f_58 = Other.f_58;
    f_5c = Other.f_5c;
    f_60 = Other.f_60;
    f_64 = Other.f_64;
    f_68 = Other.f_68;
    return *this;
}
