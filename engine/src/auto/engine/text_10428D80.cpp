struct BaseSub {
    unsigned char pad[0x28c];
    BaseSub& operator=(const BaseSub&);
};
struct C_10428D80 : public BaseSub {
    unsigned int f_28c;
    C_10428D80& operator=(const C_10428D80&);
};
C_10428D80& C_10428D80::operator=(const C_10428D80& Other) {
    BaseSub::operator=(Other);
    f_28c = Other.f_28c;
    return *this;
}
