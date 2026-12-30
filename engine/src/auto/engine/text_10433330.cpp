struct BaseSub {
    unsigned char pad[0xc];
    BaseSub& operator=(const BaseSub&);
};
struct SubObj1 {
    unsigned char pad[4];
    SubObj1& operator=(const SubObj1&);
};
struct C_10433330 : public BaseSub {
    SubObj1 f_c;
    unsigned char pad_0[0x8];
    unsigned int f_18;
    C_10433330& operator=(const C_10433330&);
};
C_10433330& C_10433330::operator=(const C_10433330& Other) {
    BaseSub::operator=(Other);
    f_c = Other.f_c;
    f_18 = Other.f_18;
    return *this;
}
