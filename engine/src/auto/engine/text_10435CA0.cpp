#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    unsigned char _base[0x28];
    UObject& operator=(const UObject& O);
};
struct F16_10435CA0 { int a, b, c, d; };
struct F12_10435CA0 { int a, b, c; };
class FDer_10435CA0 : public UObject {
public:
    F16_10435CA0 f_28;
    F12_10435CA0 f_38;
    F16_10435CA0 f_44;
    FDer_10435CA0& operator=(const FDer_10435CA0& O);
};
FDer_10435CA0& FDer_10435CA0::operator=(const FDer_10435CA0& O) {
    UObject::operator=(O);
    f_28 = O.f_28;
    f_38 = O.f_38;
    f_44 = O.f_44;
    return *this;
}
#pragma pack(pop)
