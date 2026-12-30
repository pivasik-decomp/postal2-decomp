struct __declspec(dllimport) FStringNoInit {
    unsigned char pad[12];
    FStringNoInit& operator=(const FStringNoInit&);
};
struct BaseSub {
    unsigned char pad[0x2c4];
    BaseSub& operator=(const BaseSub&);
};
struct SubObj1 {
    unsigned char pad[4];
    SubObj1& operator=(const SubObj1&);
};
struct C_10430340 : public BaseSub {
    unsigned int f_2c4;
    unsigned int f_2c8;
    unsigned int f_2cc;
    FStringNoInit f_2d0;
    unsigned int f_2dc;
    SubObj1 f_2e0;
    C_10430340& operator=(const C_10430340&);
};
C_10430340& C_10430340::operator=(const C_10430340& Other) {
    BaseSub::operator=(Other);
    f_2c4 = Other.f_2c4;
    f_2c8 = Other.f_2c8;
    f_2cc = Other.f_2cc;
    f_2d0 = Other.f_2d0;
    f_2dc = Other.f_2dc;
    f_2e0 = Other.f_2e0;
    return *this;
}
