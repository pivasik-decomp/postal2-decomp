struct __declspec(dllimport) FStringNoInit {
    unsigned char pad[12];
    FStringNoInit& operator=(const FStringNoInit&);
};
struct BaseSub {
    unsigned char pad[0x268];
    BaseSub& operator=(const BaseSub&);
};
struct C_1042A920 : public BaseSub {
    unsigned int f_268;
    unsigned int f_26c;
    FStringNoInit f_270;
    C_1042A920& operator=(const C_1042A920&);
};
C_1042A920& C_1042A920::operator=(const C_1042A920& Other) {
    BaseSub::operator=(Other);
    f_268 = Other.f_268;
    f_26c = Other.f_26c;
    f_270 = Other.f_270;
    return *this;
}
