struct BaseSub {
    unsigned char pad[0x2b8];
    BaseSub& operator=(const BaseSub&);
};
struct C_10427E30 : public BaseSub {
    unsigned int f_2b8;
    C_10427E30& operator=(const C_10427E30&);
};
C_10427E30& C_10427E30::operator=(const C_10427E30& Other) {
    BaseSub::operator=(Other);
    f_2b8 = Other.f_2b8;
    return *this;
}
