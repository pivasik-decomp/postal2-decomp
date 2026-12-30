struct BaseSub {
    unsigned char pad[0x268];
    BaseSub& operator=(const BaseSub&);
};
struct SubObj1 {
    unsigned char pad[4];
    SubObj1& operator=(const SubObj1&);
};
struct C_1042B0E0 : public BaseSub {
    unsigned int bf_268_0 : 1;
    SubObj1 f_26c;
    unsigned char pad_0[0x8];
    unsigned int f_278;
    unsigned int f_27c;
    unsigned int f_280;
    unsigned int bf_284_0 : 1;
    C_1042B0E0& operator=(const C_1042B0E0&);
};
C_1042B0E0& C_1042B0E0::operator=(const C_1042B0E0& Other) {
    BaseSub::operator=(Other);
    bf_268_0 = Other.bf_268_0;
    f_26c = Other.f_26c;
    f_278 = Other.f_278;
    f_27c = Other.f_27c;
    f_280 = Other.f_280;
    bf_284_0 = Other.bf_284_0;
    return *this;
}
