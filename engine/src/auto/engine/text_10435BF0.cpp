struct S12 { int a, b, c; };
struct BaseSub {
    unsigned char pad[0x384];
    BaseSub& operator=(const BaseSub&);
};
struct C_10435BF0 : public BaseSub {
    unsigned int f_384;
    unsigned int bf_388_0 : 1;
    unsigned int bf_388_1 : 1;
    unsigned int bf_388_2 : 1;
    S12 f_38c;
    C_10435BF0& operator=(const C_10435BF0&);
};
C_10435BF0& C_10435BF0::operator=(const C_10435BF0& Other) {
    BaseSub::operator=(Other);
    f_384 = Other.f_384;
    bf_388_0 = Other.bf_388_0;
    bf_388_1 = Other.bf_388_1;
    bf_388_2 = Other.bf_388_2;
    f_38c = Other.f_38c;
    return *this;
}
