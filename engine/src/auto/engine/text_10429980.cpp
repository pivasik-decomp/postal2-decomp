struct BaseSub {
    unsigned char pad[0x268];
    BaseSub& operator=(const BaseSub&);
};
struct SubObj1 {
    unsigned char pad[4];
    SubObj1& operator=(const SubObj1&);
};
struct C_10429980 : public BaseSub {
    SubObj1 f_268;
    C_10429980& operator=(const C_10429980&);
};
C_10429980& C_10429980::operator=(const C_10429980& Other) {
    BaseSub::operator=(Other);
    f_268 = Other.f_268;
    return *this;
}
