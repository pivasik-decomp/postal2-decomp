struct FSub6B90 { int a, b, c; FSub6B90& operator=(const FSub6B90& O); };
struct FSub6370 { int a, b, c; FSub6370& operator=(const FSub6370& O); };
struct FSub1CC0 { int a, b, c; FSub1CC0& operator=(const FSub1CC0& O); };
struct __declspec(dllimport) FString { int a, b, c; FString& operator=(const FString& O); };
struct FInner2560 : public FSub6B90 {
    int f_0c;
    int f_10;
    void PostAssign();
    FInner2560& operator=(const FInner2560& O) {
        FSub6B90::operator=(O);
        f_10 = O.f_10;
        PostAssign();
        return *this;
    }
};
struct FObj32560 {
    int f_00, f_04;
    FInner2560 s_08;
    FSub6370 s_1c;
    FSub1CC0 s_28;
    int f_34, f_38, f_3c, f_40, f_44, f_48, f_4c;
    unsigned char b_50;
    FString s_54;
    FObj32560& operator=(const FObj32560& O);
};
FObj32560& FObj32560::operator=(const FObj32560& O) {
    f_00 = O.f_00;
    f_04 = O.f_04;
    s_08 = O.s_08;
    s_1c = O.s_1c;
    s_28 = O.s_28;
    f_34 = O.f_34; f_38 = O.f_38; f_3c = O.f_3c;
    f_40 = O.f_40; f_44 = O.f_44; f_48 = O.f_48; f_4c = O.f_4c;
    b_50 = O.b_50;
    s_54 = O.s_54;
    return *this;
}
