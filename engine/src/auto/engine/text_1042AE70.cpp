struct BaseSub {
    unsigned char pad[0x2b8];
    BaseSub& operator=(const BaseSub&);
};
struct C_1042AE70 : public BaseSub {
    unsigned int f_2b8;
    C_1042AE70& operator=(const C_1042AE70&);
};
C_1042AE70& C_1042AE70::operator=(const C_1042AE70& Other) {
    BaseSub::operator=(Other);
    f_2b8 = Other.f_2b8;
    return *this;
}
