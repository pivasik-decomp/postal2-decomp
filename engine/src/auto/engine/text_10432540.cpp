struct FBlk8 { unsigned char Data[8]; };
struct FBlk10 { unsigned char Data[16]; };
struct S_10432540 {
    int f_0;
    int f_4;
    S_10432540& operator=(const S_10432540& o);
};
S_10432540& S_10432540::operator=(const S_10432540& o) {
    f_0 = o.f_0;
    f_4 = o.f_4;
    return *this;
}
