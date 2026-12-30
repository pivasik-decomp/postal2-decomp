struct FBlk10 { unsigned char Data[16]; };
struct FVec12 { float X, Y, Z; };
struct S_10431500 {
    FBlk10 a, b, c, d;
    FVec12 e;
    S_10431500& operator=(const S_10431500& o);
};
S_10431500& S_10431500::operator=(const S_10431500& o) {
    a = o.a; b = o.b; c = o.c; d = o.d; e = o.e;
    return *this;
}
