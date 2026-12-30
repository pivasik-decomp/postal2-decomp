// Auto-matched UObject derived operator= (FV3 movq+mov fusion)
#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    unsigned char _base[0x28];
    UObject& operator=(const UObject& O);
};
class FDer_104340D0 : public UObject {
public:
    struct FV3_28 { int a, b, c; } f_28;
    FDer_104340D0& operator=(const FDer_104340D0& O);
};
FDer_104340D0& FDer_104340D0::operator=(const FDer_104340D0& O) {
    UObject::operator=(O);
    f_28 = O.f_28;
    return *this;
}
#pragma pack(pop)
