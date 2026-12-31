
#pragma pack(push, 4)
class __declspec(dllimport) UObject { public: char pad[0x28]; UObject& operator=(const UObject& O); };
struct FData16 { int a, b, c, d; };
struct FV3 { int a, b, c; };
struct FSub7860 { char pad[0x10]; FSub7860& operator=(const FSub7860& O); };
struct FSub7CC0 { char pad[0x10]; FSub7CC0& operator=(const FSub7CC0& O); };
struct FSub7BA0 { char pad[0x10]; FSub7BA0& operator=(const FSub7BA0& O); };
struct FSub7980 { char pad[0x10]; FSub7980& operator=(const FSub7980& O); };
struct FSub5490 { char pad[0x0c]; FSub5490& operator=(const FSub5490& O); };
struct FSub1CC0 { char pad[0x0c]; FSub1CC0& operator=(const FSub1CC0& O); };
struct FSub5D00 { char pad[0x0c]; FSub5D00& operator=(const FSub5D00& O); };
struct FSub1FD0 { char pad[0x0c]; FSub1FD0& operator=(const FSub1FD0& O); };
struct FSub5550 { char pad[0x0c]; FSub5550& operator=(const FSub5550& O); };
struct FSub5EE0 { char pad[0x0c]; FSub5EE0& operator=(const FSub5EE0& O); };
struct FSub5E40 { char pad[0x0c]; FSub5E40& operator=(const FSub5E40& O); };
struct FArr8 { float v[8]; FArr8& operator=(const FArr8& O) { int j = 0; do { v[j] = O.v[j]; j++; } while (j < 8); return *this; } }; struct FItem48 { int a, b; FArr8 arr1; FArr8 arr2; FItem48& operator=(const FItem48& O) { a = O.a; b = O.b; arr1 = O.arr1; arr2 = O.arr2; return *this; } };
struct FObj_10435CF0 : public UObject {
    FData16 d_28; FV3 v_38; FData16 d_44; int f_54;
    FSub7860 s_58; FSub7CC0 s_68; FSub7BA0 s_78; FSub7BA0 s_88; FSub7980 s_98;
    FSub5490 s_a8; FSub1CC0 s_b4; FSub5D00 s_c0; FSub1FD0 s_cc; FSub5550 s_d8;
    FSub5EE0 s_e4; FSub5E40 s_f0; FSub1CC0 s_fc;
    int f_108, f_10c, f_110, f_114, f_118;
    FItem48 items[256];
    FObj_10435CF0& operator=(const FObj_10435CF0& O);
};
#pragma pack(pop)
FObj_10435CF0& FObj_10435CF0::operator=(const FObj_10435CF0& O) {
    UObject::operator=(O);
    d_28 = O.d_28; v_38 = O.v_38; d_44 = O.d_44; f_54 = O.f_54;
    s_58 = O.s_58; s_68 = O.s_68; s_78 = O.s_78; s_88 = O.s_88; s_98 = O.s_98;
    s_a8 = O.s_a8; s_b4 = O.s_b4; s_c0 = O.s_c0; s_cc = O.s_cc; s_d8 = O.s_d8;
    s_e4 = O.s_e4; s_f0 = O.s_f0; s_fc = O.s_fc;
    f_108 = O.f_108; f_10c = O.f_10c; f_110 = O.f_110; f_114 = O.f_114; f_118 = O.f_118;
    for (int i = 0; i < 256; i++) items[i] = O.items[i];
    return *this;
}
