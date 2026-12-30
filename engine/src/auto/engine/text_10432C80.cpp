struct FBlk8 { unsigned char Data[8]; };
struct FBlk10 { unsigned char Data[16]; };
struct S_10432C80 {
    unsigned char pad_0[0x4];
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    S_10432C80& operator=(const S_10432C80& o);
};
S_10432C80& S_10432C80::operator=(const S_10432C80& o) {
    f_4 = o.f_4;
    f_8 = o.f_8;
    f_c = o.f_c;
    f_10 = o.f_10;
    return *this;
}
