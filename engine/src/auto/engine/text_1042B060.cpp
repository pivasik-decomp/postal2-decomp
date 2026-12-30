struct S12 { int a, b, c; };
struct BaseSub {
    unsigned char pad[0x2b8];
    BaseSub& operator=(const BaseSub&);
};
struct C_1042B060 : public BaseSub {
    S12 f_2b8;
    unsigned int f_2c4;
    S12 f_2c8;
    C_1042B060& operator=(const C_1042B060&);
};
C_1042B060& C_1042B060::operator=(const C_1042B060& Other) {
    BaseSub::operator=(Other);
    f_2b8 = Other.f_2b8;
    f_2c4 = Other.f_2c4;
    f_2c8 = Other.f_2c8;
    return *this;
}
