struct Inner_104313E0 { int data[15]; };
struct C_104313E0 {
    Inner_104313E0 m;
    C_104313E0& operator=(const C_104313E0& Other);
};
C_104313E0& C_104313E0::operator=(const C_104313E0& Other) {
    m = Other.m;
    return *this;
}
