
#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    char pad[0x28];
    UObject& operator=(const UObject& O);
};
struct FData16 { int a, b, c, d; };
struct FV3 { int a, b, c; };
struct FSub66A0 { char pad[0x10]; FSub66A0& operator=(const FSub66A0& O); };
struct FSub44C0 { char pad[0x0c]; FSub44C0& operator=(const FSub44C0& O); };
struct FSub5690 { char pad[0x0c]; FSub5690& operator=(const FSub5690& O); };
struct FSub6750 { char pad[0x10]; FSub6750& operator=(const FSub6750& O); };
struct FSub1C50 { char pad[0x0c]; FSub1C50& operator=(const FSub1C50& O); };
struct FSub65F0 { char pad[0x0c]; FSub65F0& operator=(const FSub65F0& O); };
struct FSub42F0 { char pad[0x0c]; FSub42F0& operator=(const FSub42F0& O); };
struct FSub4250 { char pad[0x0c]; FSub4250& operator=(const FSub4250& O); };
struct FSub4390 { char pad[0x0c]; FSub4390& operator=(const FSub4390* O); };
struct FSub1EF0 { char pad[0x0c]; FSub1EF0& operator=(const FSub1EF0& O); };
struct FSub6A20 { char pad[0x0c]; FSub6A20& operator=(const FSub6A20& O); };
struct FGroup130 {
    int f_0;
    int f_4;
    int f_8;
    FSub4390 c_c;
};
struct FObj_104383F0 : public UObject {
    FData16 d_28;
    FV3 v_38;
    FData16 d_44;
    FSub66A0 s_54;
    FSub44C0 s_64;
    int f_70, f_74, f_78, f_7c;
    FSub5690 s_80;
    int f_8c, f_90, f_94, f_98;
    FSub5690 s_9c;
    int f_a8, f_ac, f_b0;
    FSub6750 s_b4;
    FSub1C50 s_c4;
    int f_d0, f_d4, f_d8, f_dc;
    FSub1C50 s_e0;
    int f_ec, f_f0, f_f4;
    FSub65F0 s_f8;
    FSub42F0 s_104;
    FSub4250 s_110;
    int f_11c, f_120, f_124, f_128, f_12c;
    FGroup130 g_130;
    int f_148, f_14c, f_150, f_154, f_158;
    FSub1EF0 s_15c;
    FSub6A20 s_168;
    FObj_104383F0& operator=(const FObj_104383F0& O);
};
#pragma pack(pop)
FObj_104383F0& FObj_104383F0::operator=(const FObj_104383F0& O) {
    UObject::operator=(O);
    d_28 = O.d_28;
    v_38 = O.v_38;
    d_44 = O.d_44;
    s_54 = O.s_54;
    s_64 = O.s_64;
    f_70 = O.f_70; f_74 = O.f_74; f_78 = O.f_78;
    s_80 = O.s_80;
    f_8c = O.f_8c; f_90 = O.f_90; f_94 = O.f_94;
    s_9c = O.s_9c;
    f_a8 = O.f_a8; f_ac = O.f_ac; f_b0 = O.f_b0;
    s_b4 = O.s_b4;
    s_c4 = O.s_c4;
    f_d0 = O.f_d0; f_d4 = O.f_d4; f_d8 = O.f_d8;
    s_e0 = O.s_e0;
    f_ec = O.f_ec; f_f0 = O.f_f0; f_f4 = O.f_f4;
    s_f8 = O.s_f8;
    s_104 = O.s_104;
    s_110 = O.s_110;
    f_11c = O.f_11c; f_120 = O.f_120; f_124 = O.f_124; f_128 = O.f_128; f_12c = O.f_12c;
    const FGroup130* p = &O.g_130;
    g_130.c_c = p ? &p->c_c : 0;
    g_130.f_4 = p->f_4;
    g_130.f_8 = p->f_8;
    f_148 = O.f_148; f_14c = O.f_14c; f_150 = O.f_150; f_154 = O.f_154; f_158 = O.f_158;
    s_15c = O.s_15c;
    s_168 = O.s_168;
    return *this;
}
