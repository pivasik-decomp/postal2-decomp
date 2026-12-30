// Auto-matched operator= with member FMem at +0x4
#pragma pack(push, 4)
struct FMem_104317E0 {
    unsigned char _d[0xC];
    FMem_104317E0& operator=(const FMem_104317E0& O);
};
struct FObj_104317E0 {
    int f_0;
    FMem_104317E0 f_4;
    int f_10, f_14, f_18, f_1C, f_20, f_24, f_28, f_2C, f_30;
    FObj_104317E0& operator=(const FObj_104317E0& O);
};
FObj_104317E0& FObj_104317E0::operator=(const FObj_104317E0& O) {
    f_0 = O.f_0;
    f_4 = O.f_4;
    f_10 = O.f_10; f_14 = O.f_14; f_18 = O.f_18;
    f_1C = O.f_1C; f_20 = O.f_20; f_24 = O.f_24;
    f_28 = O.f_28; f_2C = O.f_2C; f_30 = O.f_30;
    return *this;
}
#pragma pack(pop)
