struct __declspec(dllimport) FStringNoInit {
    unsigned char pad[12];
    FStringNoInit& operator=(const FStringNoInit&);
};
struct BaseSub {
    unsigned char pad[0x268];
    BaseSub& operator=(const BaseSub&);
};
struct C_1042CBB0 : public BaseSub {
    FStringNoInit f_268;
    unsigned char f_274;
    unsigned char pad_0[0x3];
    unsigned int f_278;
    unsigned char f_27c;
    C_1042CBB0& operator=(const C_1042CBB0&);
};
C_1042CBB0& C_1042CBB0::operator=(const C_1042CBB0& Other) {
    BaseSub::operator=(Other);
    f_268 = Other.f_268;
    f_274 = Other.f_274;
    f_278 = Other.f_278;
    f_27c = Other.f_27c;
    return *this;
}
