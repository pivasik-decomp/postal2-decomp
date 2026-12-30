struct BaseSub {
    unsigned char pad[0x2b8];
    BaseSub& operator=(const BaseSub&);
};
struct C_10428F20 : public BaseSub {
    unsigned int f_2b8;
    unsigned int f_2bc;
    C_10428F20& operator=(const C_10428F20&);
};
C_10428F20& C_10428F20::operator=(const C_10428F20& Other) {
    BaseSub::operator=(Other);
    f_2b8 = Other.f_2b8;
    f_2bc = Other.f_2bc;
    return *this;
}
