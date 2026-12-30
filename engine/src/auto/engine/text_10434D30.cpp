// Auto-matched UObject derived operator= (FV3 movq+mov fusion)
#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    unsigned char _base[0x28];
    UObject& operator=(const UObject& O);
};
class FDer_10434D30 : public UObject {
public:
    int f_28;
    int f_2C;
    int f_30;
    int f_34;
    int f_38;
    int f_3C;
    int f_40;
    int f_44;
    int f_48;
    int f_4C;
    struct FV3_50 { int a, b, c; } f_50;
    int f_5C;
    int f_60;
    struct FV3_64 { int a, b, c; } f_64;
    int f_70;
    int f_74;
    int f_78;
    int f_7C;
    int f_80;
    int f_84;
    int f_88;
    int f_8C;
    unsigned int bf_90_0 : 1;
    unsigned int bf_90_1 : 1;
    unsigned int bf_90_2 : 1;
    unsigned int bf_90_3 : 1;
    unsigned int bf_90_4 : 1;
    unsigned int bf_90_5 : 1;
    unsigned int bf_90_6 : 1;
    unsigned int bf_90_7 : 1;
    int f_94;
    int f_98;
    FDer_10434D30& operator=(const FDer_10434D30& O);
};
FDer_10434D30& FDer_10434D30::operator=(const FDer_10434D30& O) {
    UObject::operator=(O);
    f_28 = O.f_28;
    f_2C = O.f_2C;
    f_30 = O.f_30;
    f_34 = O.f_34;
    f_38 = O.f_38;
    f_3C = O.f_3C;
    f_40 = O.f_40;
    f_44 = O.f_44;
    f_48 = O.f_48;
    f_4C = O.f_4C;
    f_50 = O.f_50;
    f_5C = O.f_5C;
    f_60 = O.f_60;
    f_64 = O.f_64;
    f_70 = O.f_70;
    f_74 = O.f_74;
    f_78 = O.f_78;
    f_7C = O.f_7C;
    f_80 = O.f_80;
    f_84 = O.f_84;
    f_88 = O.f_88;
    f_8C = O.f_8C;
    bf_90_0 = O.bf_90_0;
    bf_90_1 = O.bf_90_1;
    bf_90_2 = O.bf_90_2;
    bf_90_3 = O.bf_90_3;
    bf_90_4 = O.bf_90_4;
    bf_90_5 = O.bf_90_5;
    bf_90_6 = O.bf_90_6;
    bf_90_7 = O.bf_90_7;
    f_94 = O.f_94;
    f_98 = O.f_98;
    return *this;
}
#pragma pack(pop)
