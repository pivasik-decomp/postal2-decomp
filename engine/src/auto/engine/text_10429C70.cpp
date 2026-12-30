struct __declspec(dllimport) FStringNoInit {
    unsigned char pad[12];
    FStringNoInit& operator=(const FStringNoInit&);
};
struct BaseSub {
    unsigned char pad[0x268];
    BaseSub& operator=(const BaseSub&);
};
struct C_10429C70 : public BaseSub {
    unsigned int f_268;
    FStringNoInit f_26c;
    C_10429C70& operator=(const C_10429C70&);
};
C_10429C70& C_10429C70::operator=(const C_10429C70& Other) {
    BaseSub::operator=(Other);
    f_268 = Other.f_268;
    f_26c = Other.f_26c;
    return *this;
}
