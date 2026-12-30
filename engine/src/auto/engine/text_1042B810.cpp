// Auto-matched FBase_1042B810 derived operator= (FV3 movq+mov fusion)
#pragma pack(push, 4)
class FBase_1042B810 {
public:
    unsigned char _base[0x370];
    FBase_1042B810& operator=(const FBase_1042B810& O);
};
class FDer_1042B810 : public FBase_1042B810 {
public:
    int f_370;
    int f_374;
    struct FV3_378 { int a, b, c; } f_378;
    struct FV3_384 { int a, b, c; } f_384;
    struct FV3_390 { int a, b, c; } f_390;
    int f_39C;
    unsigned int bf_3A0_0 : 1;
    unsigned int bf_3A0_1 : 1;
    int f_3A4;
    FDer_1042B810& operator=(const FDer_1042B810& O);
};
FDer_1042B810& FDer_1042B810::operator=(const FDer_1042B810& O) {
    FBase_1042B810::operator=(O);
    f_370 = O.f_370;
    f_374 = O.f_374;
    f_378 = O.f_378;
    f_384 = O.f_384;
    f_390 = O.f_390;
    f_39C = O.f_39C;
    bf_3A0_0 = O.bf_3A0_0;
    bf_3A0_1 = O.bf_3A0_1;
    f_3A4 = O.f_3A4;
    return *this;
}
#pragma pack(pop)
