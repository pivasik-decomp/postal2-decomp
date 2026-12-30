struct S12 { int a, b, c; };
struct BaseSub {
    unsigned char pad[0x384];
    BaseSub& operator=(const BaseSub&);
};
struct C_10438370 : public BaseSub {
    unsigned char f_384;
    unsigned char pad_0[0x3];
    S12 f_388;
    S12 f_394;
    C_10438370& operator=(const C_10438370&);
};
C_10438370& C_10438370::operator=(const C_10438370& Other) {
    BaseSub::operator=(Other);
    f_384 = Other.f_384;
    f_388 = Other.f_388;
    f_394 = Other.f_394;
    return *this;
}
