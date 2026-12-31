#pragma pack(push, 4)
struct FData16 { int a, b, c, d; };
struct FSub55E0 { char pad[12]; FSub55E0& operator=(const FSub55E0& O); };
struct FObj_10431170 {
    int f_0;
    int f_4, f_8, f_c, f_10;
    FData16 d_14, d_24, d_34, d_44, d_54, d_64, d_74, d_84;
    FSub55E0 s_94;
    int f_a0, f_a4;
    FObj_10431170& operator=(const FObj_10431170& O);
};
#pragma pack(pop)
FObj_10431170& FObj_10431170::operator=(const FObj_10431170& O) {
    f_4 = O.f_4; f_8 = O.f_8; f_c = O.f_c; f_10 = O.f_10;
    d_14 = O.d_14; d_24 = O.d_24; d_34 = O.d_34; d_44 = O.d_44;
    d_54 = O.d_54; d_64 = O.d_64; d_74 = O.d_74; d_84 = O.d_84;
    s_94 = O.s_94;
    f_a0 = O.f_a0; f_a4 = O.f_a4;
    return *this;
}
