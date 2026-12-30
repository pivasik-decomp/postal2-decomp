struct BaseSub {
    unsigned char pad[0xc];
    BaseSub& operator=(const BaseSub&);
};
struct SubObj1 {
    unsigned char pad[4];
    SubObj1& operator=(const SubObj1&);
};
struct SubObj2 {
    unsigned char pad[4];
    SubObj2& operator=(const SubObj2&);
};
struct SubObj3 {
    unsigned char pad[4];
    SubObj3& operator=(const SubObj3&);
};
struct C_104314B0 : public BaseSub {
    SubObj1 f_c;
    unsigned char pad_0[0x8];
    SubObj2 f_18;
    unsigned char pad_1[0x8];
    SubObj3 f_24;
    C_104314B0& operator=(const C_104314B0&);
};
C_104314B0& C_104314B0::operator=(const C_104314B0& Other) {
    BaseSub::operator=(Other);
    f_c = Other.f_c;
    f_18 = Other.f_18;
    f_24 = Other.f_24;
    return *this;
}
