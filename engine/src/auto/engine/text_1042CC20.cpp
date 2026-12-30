struct BaseSub {
    unsigned char pad[0x2b8];
    BaseSub& operator=(const BaseSub&);
};
struct C_1042CC20 : public BaseSub {
    unsigned int f_2b8;
    unsigned int bf_2bc_0 : 1;
    C_1042CC20& operator=(const C_1042CC20&);
};
C_1042CC20& C_1042CC20::operator=(const C_1042CC20& Other) {
    BaseSub::operator=(Other);
    f_2b8 = Other.f_2b8;
    bf_2bc_0 = Other.bf_2bc_0;
    return *this;
}
