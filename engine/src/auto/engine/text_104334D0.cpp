struct __declspec(dllimport) FStringNoInit {
    unsigned char pad[12];
    FStringNoInit& operator=(const FStringNoInit&);
};
struct C_104334D0 {
    unsigned int f_0;
    FStringNoInit f_4;
    unsigned int f_10;
    unsigned int f_14;
    unsigned int f_18;
    unsigned int f_1c;
    C_104334D0& operator=(const C_104334D0&);
};
C_104334D0& C_104334D0::operator=(const C_104334D0& Other) {
    f_0 = Other.f_0;
    f_4 = Other.f_4;
    f_10 = Other.f_10;
    f_14 = Other.f_14;
    f_18 = Other.f_18;
    f_1c = Other.f_1c;
    return *this;
}
