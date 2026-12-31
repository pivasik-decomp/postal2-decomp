
struct FBaseB { char pad[0xc]; };
struct FBaseA {
    int a, b, c;
    FBaseA& operator=(const FBaseA& O);
};
struct FSub : public FBaseB, public FBaseA {};
struct FSub16 { int x0, x4, x8, xc; };
struct FObj1CD0 {
    FSub16 h;
    char pad[4];
    int f14, f18;
    FBaseA a1c;
    FObj1CD0& operator=(const FObj1CD0& O);
};
FObj1CD0& FObj1CD0::operator=(const FObj1CD0& O) {
    h = O.h;
    const FSub* S = (const FSub*)&O.pad;
    a1c = *S;
    f14 = *(const int*)((const char*)S + 4);
    f18 = *(const int*)((const char*)S + 8);
    return *this;
}
