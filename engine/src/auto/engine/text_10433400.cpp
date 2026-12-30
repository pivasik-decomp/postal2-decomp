struct Inner_10433400 { int data[16]; };
struct C_10433400 {
    Inner_10433400 m;
    C_10433400& operator=(const C_10433400& Other);
};
C_10433400& C_10433400::operator=(const C_10433400& Other) {
    m = Other.m;
    return *this;
}
