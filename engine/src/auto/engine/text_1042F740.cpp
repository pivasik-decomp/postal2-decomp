struct BaseSub {
    unsigned char pad[0x268];
    BaseSub& operator=(const BaseSub&);
};
struct C_1042F740 : public BaseSub {
    unsigned int f_268;
    unsigned int f_26c;
    unsigned int f_270;
    C_1042F740& operator=(const C_1042F740&);
};
C_1042F740& C_1042F740::operator=(const C_1042F740& Other) {
    BaseSub::operator=(Other);
    f_268 = Other.f_268;
    f_26c = Other.f_26c;
    f_270 = Other.f_270;
    return *this;
}
