struct BaseSub {
    unsigned char pad[0x2b8];
    BaseSub& operator=(const BaseSub&);
};
struct C_1042B7D0 : public BaseSub {
    unsigned int f_2b8;
    unsigned int f_2bc;
    C_1042B7D0& operator=(const C_1042B7D0&);
};
C_1042B7D0& C_1042B7D0::operator=(const C_1042B7D0& Other) {
    BaseSub::operator=(Other);
    f_2b8 = Other.f_2b8;
    f_2bc = Other.f_2bc;
    return *this;
}
