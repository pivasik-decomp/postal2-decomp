#pragma pack(push, 4)
struct FBase8C {
    char pad[0x8c];
    FBase8C& operator=(const FBase8C& O);
};
struct FSub6CA0 {
    char pad[0x10];
    FSub6CA0& operator=(const FSub6CA0& O);
    void Shrink();
};
struct FSubGroup_E0 {
    FSub6CA0 s_0;
    int f_10;
    FSubGroup_E0& operator=(const FSubGroup_E0& O) {
        s_0 = O.s_0;
        f_10 = O.f_10;
        s_0.Shrink();
        return *this;
    }
};
struct FObj_10435360 : public FBase8C {
    int f_8c;
    int arr_90[16];
    double d_d0;
    double d_d8;
    FSubGroup_E0 g_e0;
    int f_f4, f_f8, f_fc, f_100, f_104, f_108, f_10c, f_110;
    char arr_114[0x10000];
    int f_10114, f_10118, f_1011c, f_10120, f_10124, f_10128, f_1012c, f_10130;
    FObj_10435360& operator=(const FObj_10435360& O);
};
#pragma pack(pop)
FObj_10435360& FObj_10435360::operator=(const FObj_10435360& O) {
    FBase8C::operator=(O);
    f_8c = O.f_8c;
    for (int i = 0; i < 16; i++) arr_90[i] = O.arr_90[i];
    d_d0 = O.d_d0;
    d_d8 = O.d_d8;
    g_e0 = O.g_e0;
    f_f4 = O.f_f4; f_f8 = O.f_f8; f_fc = O.f_fc; f_100 = O.f_100;
    f_104 = O.f_104; f_108 = O.f_108; f_10c = O.f_10c; f_110 = O.f_110;
    for (int i = 0; i < 0x10000; i++) arr_114[i] = O.arr_114[i];
    f_10114 = O.f_10114; f_10118 = O.f_10118; f_1011c = O.f_1011c; f_10120 = O.f_10120;
    f_10124 = O.f_10124; f_10128 = O.f_10128; f_1012c = O.f_1012c; f_10130 = O.f_10130;
    return *this;
}
