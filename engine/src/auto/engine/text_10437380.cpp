struct FBlk8 { unsigned char Data[8]; };
struct FBlk10 { unsigned char Data[16]; };
class __declspec(dllimport) UObject {
public:
    unsigned char Data[0x28];
    UObject& operator=(const UObject&);
};
struct UObj_10437380 : public UObject {
    FBlk10 f_28;
    FBlk8 f_38;
    int f_40;
    UObj_10437380& operator=(const UObj_10437380& o);
};
UObj_10437380& UObj_10437380::operator=(const UObj_10437380& o) {
    UObject::operator=(o);
    f_28 = o.f_28;
    f_38 = o.f_38;
    f_40 = o.f_40;
    return *this;
}
