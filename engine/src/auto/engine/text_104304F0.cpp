struct BaseSub {
    unsigned char pad[0x2b8];
    BaseSub& operator=(const BaseSub&);
};
struct C_104304F0 : public BaseSub {
    unsigned int f_2b8;
    unsigned int f_2bc;
    unsigned int f_2c0;
    C_104304F0& operator=(const C_104304F0&);
};
C_104304F0& C_104304F0::operator=(const C_104304F0& Other) {
    BaseSub::operator=(Other);
    f_2b8 = Other.f_2b8;
    f_2bc = Other.f_2bc;
    f_2c0 = Other.f_2c0;
    return *this;
}
