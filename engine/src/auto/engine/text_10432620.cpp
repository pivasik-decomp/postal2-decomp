struct FSub1DA0 { int a, b, c; FSub1DA0& operator=(const FSub1DA0& O); };
struct __declspec(dllimport) FString { int a, b, c; FString& operator=(const FString& O); };

struct FSub2620 {
    int f_00;
    FSub1DA0 s_04;
    int f_10, f_14;
    FString s_18;
    int f_24;
    int f_28;
    int f_2c, f_30;
    FSub2620& operator=(const FSub2620& O);
};
FSub2620& FSub2620::operator=(const FSub2620& O) {
    f_00 = O.f_00;
    FSub1DA0* d = &s_04; const FSub1DA0* s = &O.s_04;
    *d = *s;
    f_10 = O.f_10;
    f_14 = O.f_14;
    s_18 = O.s_18;
    f_24 = O.f_24;
    ((int*)d)[9] = ((const int*)s)[9];
    f_2c = O.f_2c;
    f_30 = O.f_30;
    return *this;
}