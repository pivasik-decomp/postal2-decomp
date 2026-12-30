struct FBlk8 { unsigned char Data[8]; };
struct FBlk10 { unsigned char Data[16]; };
class __declspec(dllimport) UObject {
public:
    unsigned char Data[0x28];
    UObject& operator=(const UObject&);
};
struct UObj_10435B30 : public UObject {
    FBlk10 f_28;
    FBlk8 f_38;
    int f_40;
    FBlk10 f_44;
    int f_54;
    UObj_10435B30& operator=(const UObj_10435B30& o);
};
UObj_10435B30& UObj_10435B30::operator=(const UObj_10435B30& o) {
    UObject::operator=(o);
    f_28 = o.f_28;
    f_38 = o.f_38;
    f_40 = o.f_40;
    f_44 = o.f_44;
    f_54 = o.f_54;
    return *this;
}
