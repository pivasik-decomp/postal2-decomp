#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    char pad[0x28];
    UObject& operator=(const UObject& O);
};
struct FData28_10434570 { int d[7]; };
struct FData16_10434570 { int d[4]; };
struct FSubA_10434570 {
    char pad[12];
    FSubA_10434570& operator=(const FSubA_10434570& O);
};
struct FSubB_10434570 {
    char pad[12];
    FSubB_10434570& operator=(const FSubB_10434570& O);
};
struct FObj_10434570 : public UObject {
    FData28_10434570 d_28;
    FData16_10434570 d_44;
    FSubA_10434570 a_54;
    FSubB_10434570 b_60;
    FData28_10434570 d_6c;
    FObj_10434570& operator=(const FObj_10434570& O);
};
#pragma pack(pop)
FObj_10434570& FObj_10434570::operator=(const FObj_10434570& O) {
    UObject::operator=(O);
    d_28 = O.d_28;
    d_44 = O.d_44;
    a_54 = O.a_54;
    b_60 = O.b_60;
    d_6c = O.d_6c;
    return *this;
}
