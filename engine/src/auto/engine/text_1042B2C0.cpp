struct BaseSub {
    unsigned char pad[0x2e8];
    BaseSub& operator=(const BaseSub&);
};
struct C_1042B2C0 : public BaseSub {
    unsigned int f_2e8;
    unsigned int f_2ec;
    unsigned int f_2f0;
    C_1042B2C0& operator=(const C_1042B2C0&);
};
C_1042B2C0& C_1042B2C0::operator=(const C_1042B2C0& Other) {
    BaseSub::operator=(Other);
    f_2e8 = Other.f_2e8;
    f_2ec = Other.f_2ec;
    f_2f0 = Other.f_2f0;
    return *this;
}
