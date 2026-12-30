struct BaseSub {
    unsigned char pad[0x50];
    BaseSub& operator=(const BaseSub&);
};
struct C_10435330 : public BaseSub {
    unsigned int f_50;
    C_10435330& operator=(const C_10435330&);
};
C_10435330& C_10435330::operator=(const C_10435330& Other) {
    BaseSub::operator=(Other);
    f_50 = Other.f_50;
    return *this;
}
