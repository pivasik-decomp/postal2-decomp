struct S24 {
    int v[6];
    S24& operator=(const S24& Other);
};
S24& S24::operator=(const S24& Other) {
    struct Raw24 { char b[24]; };
    *(Raw24*)this = *(const Raw24*)&Other;
    return *this;
}
