// Auto-matched FBase_104377A0 derived operator= (FV3 movq+mov fusion)
#pragma pack(push, 4)
class FBase_104377A0 {
public:
    unsigned char _base[0x50];
    FBase_104377A0& operator=(const FBase_104377A0& O);
};
class FDer_104377A0 : public FBase_104377A0 {
public:
    int f_50;
    int f_54;
    int f_58;
    struct FV3_5C { int a, b, c; } f_5C;
    int f_68;
    int f_6C;
    unsigned int bf_70_0 : 1;
    unsigned int bf_70_1 : 1;
    unsigned int bf_70_2 : 1;
    int f_74;
    unsigned char f_78;
    unsigned char _pad_9[3];
    int f_7C;
    FDer_104377A0& operator=(const FDer_104377A0& O);
};
FDer_104377A0& FDer_104377A0::operator=(const FDer_104377A0& O) {
    FBase_104377A0::operator=(O);
    f_50 = O.f_50;
    f_54 = O.f_54;
    f_58 = O.f_58;
    f_5C = O.f_5C;
    f_68 = O.f_68;
    f_6C = O.f_6C;
    bf_70_0 = O.bf_70_0;
    bf_70_1 = O.bf_70_1;
    bf_70_2 = O.bf_70_2;
    f_74 = O.f_74;
    f_78 = O.f_78;
    f_7C = O.f_7C;
    return *this;
}
#pragma pack(pop)
