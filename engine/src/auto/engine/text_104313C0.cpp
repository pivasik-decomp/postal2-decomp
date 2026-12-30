struct Inner_104313C0 { int data[32]; };
struct C_104313C0 {
    Inner_104313C0 m;
    C_104313C0& operator=(const C_104313C0& Other);
};
C_104313C0& C_104313C0::operator=(const C_104313C0& Other) {
    m = Other.m;
    return *this;
}
