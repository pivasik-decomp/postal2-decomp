struct Base1048C7D0 {
    char pad[0x64];
    Base1048C7D0& func_1048C490(const Base1048C7D0& rhs);
};
struct S1048C7D0 : public Base1048C7D0 {
    int f64;
    int f68;
    unsigned short a6c[256];
    int f26c;
    int f270;
    S1048C7D0& func_1048C7D0(const S1048C7D0& rhs);
};
S1048C7D0& S1048C7D0::func_1048C7D0(const S1048C7D0& rhs) {
    func_1048C490(rhs);
    f64 = rhs.f64;
    f68 = rhs.f68;
    for (int i = 0; i < 256; i++) {
        a6c[i] = rhs.a6c[i];
    }
    f26c = rhs.f26c;
    f270 = rhs.f270;
    return *this;
}
