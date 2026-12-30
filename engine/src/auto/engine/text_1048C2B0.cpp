struct __declspec(dllimport) FBitReader {
    char pad[0x50];
    FBitReader& operator=(const FBitReader& rhs);
};
struct S1048C2B0 : public FBitReader {
    int f50, f54, f58, f5c, f60, f64;
    unsigned char b68, b69, b6a;
    S1048C2B0& func_1048C2B0(const S1048C2B0& rhs);
};
S1048C2B0& S1048C2B0::func_1048C2B0(const S1048C2B0& rhs) {
    FBitReader::operator=(rhs);
    f50 = rhs.f50;
    f54 = rhs.f54;
    f58 = rhs.f58;
    f5c = rhs.f5c;
    f60 = rhs.f60;
    f64 = rhs.f64;
    b68 = rhs.b68;
    b69 = rhs.b69;
    b6a = rhs.b6a;
    return *this;
}
