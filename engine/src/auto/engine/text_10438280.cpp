struct BaseSub {
    unsigned char pad[0x384];
    BaseSub& operator=(const BaseSub&);
};
struct SubObj1 {
    unsigned char pad[4];
    SubObj1& operator=(const SubObj1&);
};
struct C_10438280 : public BaseSub {
    unsigned int f_384;
    unsigned int f_388;
    unsigned int f_38c;
    unsigned int f_390;
    unsigned int f_394;
    unsigned int f_398;
    SubObj1 f_39c;
    unsigned char pad_0[0x8];
    unsigned int f_3a8;
    unsigned int f_3ac;
    unsigned int f_3b0;
    unsigned int f_3b4;
    unsigned int f_3b8;
    unsigned int f_3bc;
    C_10438280& operator=(const C_10438280&);
};
C_10438280& C_10438280::operator=(const C_10438280& Other) {
    BaseSub::operator=(Other);
    f_384 = Other.f_384;
    f_388 = Other.f_388;
    f_38c = Other.f_38c;
    f_390 = Other.f_390;
    f_394 = Other.f_394;
    f_398 = Other.f_398;
    f_39c = Other.f_39c;
    f_3a8 = Other.f_3a8;
    f_3ac = Other.f_3ac;
    f_3b0 = Other.f_3b0;
    f_3b4 = Other.f_3b4;
    f_3b8 = Other.f_3b8;
    f_3bc = Other.f_3bc;
    return *this;
}
