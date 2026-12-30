struct BaseSub {
    unsigned char pad[0x50];
    BaseSub& operator=(const BaseSub&);
};
struct C_104373D0 : public BaseSub {
    unsigned int f_50;
    C_104373D0& operator=(const C_104373D0&);
};
C_104373D0& C_104373D0::operator=(const C_104373D0& Other) {
    BaseSub::operator=(Other);
    f_50 = Other.f_50;
    return *this;
}
