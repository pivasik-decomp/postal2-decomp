struct FBlk8 { unsigned char Data[8]; };
struct FBlk10 { unsigned char Data[16]; };
struct S_10431A70 {
    int f_0;
    int f_4;
    S_10431A70& operator=(const S_10431A70& o);
};
S_10431A70& S_10431A70::operator=(const S_10431A70& o) {
    f_0 = o.f_0;
    f_4 = o.f_4;
    return *this;
}
