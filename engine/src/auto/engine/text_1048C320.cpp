struct __declspec(dllimport) FBitWriter {
    char pad[0x50];
    FBitWriter& operator=(const FBitWriter& rhs);
};
struct S1048C320 : public FBitWriter {
    int f50;
    int f54;
    double d58;
    int f60;
    int f64;
    int f68;
    int f6c;
    int f70;
    unsigned char b74;
    unsigned char b75;
    unsigned char b76;
    S1048C320& func_1048C320(const S1048C320& rhs);
};
S1048C320& S1048C320::func_1048C320(const S1048C320& rhs) {
    FBitWriter::operator=(rhs);
    f50 = rhs.f50;
    f54 = rhs.f54;
    d58 = rhs.d58;
    f60 = rhs.f60;
    f64 = rhs.f64;
    f68 = rhs.f68;
    f6c = rhs.f6c;
    f70 = rhs.f70;
    b74 = rhs.b74;
    b75 = rhs.b75;
    b76 = rhs.b76;
    return *this;
}
