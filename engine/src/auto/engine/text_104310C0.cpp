struct S12 { int a, b, c; };
struct BaseSub {
    unsigned char pad[0x1b8];
    BaseSub& operator=(const BaseSub&);
};
struct C_104310C0 : public BaseSub {
    unsigned int f_1b8;
    unsigned int f_1bc;
    unsigned int f_1c0;
    unsigned int f_1c4;
    unsigned int f_1c8;
    unsigned int f_1cc;
    S12 f_1d0;
    unsigned int f_1dc;
    C_104310C0& operator=(const C_104310C0&);
};
C_104310C0& C_104310C0::operator=(const C_104310C0& Other) {
    BaseSub::operator=(Other);
    f_1b8 = Other.f_1b8;
    f_1bc = Other.f_1bc;
    f_1c0 = Other.f_1c0;
    f_1c4 = Other.f_1c4;
    f_1c8 = Other.f_1c8;
    f_1cc = Other.f_1cc;
    f_1d0 = Other.f_1d0;
    f_1dc = Other.f_1dc;
    return *this;
}
