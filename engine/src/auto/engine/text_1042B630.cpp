// Auto-matched FBase_1042B630 derived operator= (FV3 movq+mov fusion)
#pragma pack(push, 4)
class FBase_1042B630 {
public:
    unsigned char _base[0x478];
    FBase_1042B630& operator=(const FBase_1042B630& O);
};
class FDer_1042B630 : public FBase_1042B630 {
public:
    int f_478;
    int f_47C;
    int f_480;
    struct FBlk_484 { int a, b, c, d; } f_484;
    struct FBlk_494 { int a, b, c, d; } f_494;
    struct FBlk_4A4 { int a, b, c, d; } f_4A4;
    struct FBlk_4B4 { int a, b, c, d; } f_4B4;
    int f_4C4;
    struct FV3_4C8 { int a, b, c; } f_4C8;
    struct FV3_4D4 { int a, b, c; } f_4D4;
    struct FV3_4E0 { int a, b, c; } f_4E0;
    struct FV3_4EC { int a, b, c; } f_4EC;
    unsigned int bf_4F8_0 : 1;
    unsigned int bf_4F8_1 : 1;
    int f_4FC;
    FDer_1042B630& operator=(const FDer_1042B630& O);
};
FDer_1042B630& FDer_1042B630::operator=(const FDer_1042B630& O) {
    FBase_1042B630::operator=(O);
    f_478 = O.f_478;
    f_47C = O.f_47C;
    f_480 = O.f_480;
    f_484 = O.f_484;
    f_494 = O.f_494;
    f_4A4 = O.f_4A4;
    f_4B4 = O.f_4B4;
    f_4C4 = O.f_4C4;
    f_4C8 = O.f_4C8;
    f_4D4 = O.f_4D4;
    f_4E0 = O.f_4E0;
    f_4EC = O.f_4EC;
    bf_4F8_0 = O.bf_4F8_0;
    bf_4F8_1 = O.bf_4F8_1;
    f_4FC = O.f_4FC;
    return *this;
}
#pragma pack(pop)
