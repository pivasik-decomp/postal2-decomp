struct FBlk8 { unsigned char Data[8]; };
struct FBlk10 { unsigned char Data[16]; };
struct S_10431740 {
    unsigned char pad_0[0x4];
    int f_4;
    int f_8;
    S_10431740& operator=(const S_10431740& o);
};
S_10431740& S_10431740::operator=(const S_10431740& o) {
    f_4 = o.f_4;
    f_8 = o.f_8;
    return *this;
}
