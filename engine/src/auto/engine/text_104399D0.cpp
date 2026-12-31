#pragma pack(push, 4)
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
template<class T> class TArray : public FArray {
public:
    TArray& operator=(const TArray& Other) {
        if (this != &Other) {
            Empty(sizeof(T), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(T));
                T* p = (T*)Data + idx;
                if (p) *p = ((const T*)Other.Data)[i];
            }
        }
        return *this;
    }
};
struct FBaseF0 { char pad[0xf0]; FBaseF0& operator=(const FBaseF0& O); };
struct FSub3540 { char pad[12]; FSub3540& operator=(const FSub3540& O); };
struct FSub34D0 { char pad[12]; FSub34D0& operator=(const FSub34D0& O); };
struct FSub1DA0 { char pad[12]; FSub1DA0& operator=(const FSub1DA0& O); };
struct FSub32A0 { char pad[12]; FSub32A0& operator=(const FSub32A0& O); };
struct FSub5490 { char pad[12]; FSub5490& operator=(const FSub5490& O); };
struct FSub62D0 { char pad[12]; FSub62D0& operator=(const FSub62D0& O); };
struct FSub27F0 { char pad[12]; FSub27F0& operator=(const FSub27F0& O); };
struct FSub3070 { char pad[12]; FSub3070& operator=(const FSub3070& O); };
struct FItem2C {
    int f_0;
    int f_4;
    TArray<short> arr_8;
    int f_14;
    int f_18;
    int f_1c;
    FSub3070 s_20;
    
};
struct FObj_104399D0 : public FBaseF0 {
    FSub3540 s_f0; FSub34D0 s_fc; FSub1DA0 s_108; FSub32A0 s_114;
    FSub5490 s_120; FSub62D0 s_12c;
    int f_138, f_13c, f_140, f_144;
    FSub27F0 s_148;
    int f_154, f_158, f_15c, f_160, f_164, f_168;
    FItem2C items[4];
    FObj_104399D0& operator=(const FObj_104399D0& O);
};
#pragma pack(pop)
FObj_104399D0& FObj_104399D0::operator=(const FObj_104399D0& O) {
    FBaseF0::operator=(O);
    s_f0 = O.s_f0; s_fc = O.s_fc; s_108 = O.s_108; s_114 = O.s_114;
    s_120 = O.s_120; s_12c = O.s_12c;
    f_138 = O.f_138; f_13c = O.f_13c; f_144 = O.f_144;
    s_148 = O.s_148;
    f_154 = O.f_154; f_158 = O.f_158; f_15c = O.f_15c;
    f_160 = O.f_160; f_164 = O.f_164; f_168 = O.f_168;
    for (int i = 0; i < 4; i++) { items[i].f_0 = O.items[i].f_0; items[i].arr_8 = O.items[i].arr_8; items[i].f_14 = O.items[i].f_14; items[i].f_18 = O.items[i].f_18; items[i].f_1c = O.items[i].f_1c; items[i].s_20 = O.items[i].s_20; }
    return *this;
}
