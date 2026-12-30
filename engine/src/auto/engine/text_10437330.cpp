#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    unsigned char _base[0x28];
    UObject& operator=(const UObject& O);
};
struct F16_10437330 { int a, b, c, d; };
struct F12_10437330 { int a, b, c; };
class FDer_10437330 : public UObject {
public:
    F16_10437330 f_28;
    F12_10437330 f_38;
    F16_10437330 f_44;
    FDer_10437330& operator=(const FDer_10437330& O);
};
FDer_10437330& FDer_10437330::operator=(const FDer_10437330& O) {
    UObject::operator=(O);
    f_28 = O.f_28;
    f_38 = O.f_38;
    f_44 = O.f_44;
    return *this;
}
#pragma pack(pop)
