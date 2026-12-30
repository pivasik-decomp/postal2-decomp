struct __declspec(dllimport) FStringNoInit {
    unsigned char pad[12];
    FStringNoInit& operator=(const FStringNoInit&);
};
struct BaseSub {
    unsigned char pad[0xc4];
    BaseSub& operator=(const BaseSub&);
};
struct C_10436020 : public BaseSub {
    unsigned int f_c4;
    FStringNoInit f_c8;
    unsigned int f_d4;
    C_10436020& operator=(const C_10436020&);
};
C_10436020& C_10436020::operator=(const C_10436020& Other) {
    BaseSub::operator=(Other);
    f_c4 = Other.f_c4;
    f_c8 = Other.f_c8;
    f_d4 = Other.f_d4;
    return *this;
}
