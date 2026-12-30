struct BaseSub {
    unsigned char pad[0x268];
    BaseSub& operator=(const BaseSub&);
};
struct C_1042BFC0 : public BaseSub {
    unsigned int f_268;
    unsigned int f_26c;
    C_1042BFC0& operator=(const C_1042BFC0&);
};
C_1042BFC0& C_1042BFC0::operator=(const C_1042BFC0& Other) {
    BaseSub::operator=(Other);
    f_268 = Other.f_268;
    f_26c = Other.f_26c;
    return *this;
}
