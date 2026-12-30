struct FBlk8 { unsigned char Data[8]; };
struct FBlk10 { unsigned char Data[16]; };
class __declspec(dllimport) UObject {
public:
    unsigned char Data[0x28];
    UObject& operator=(const UObject&);
};
struct UObj_10435850 : public UObject {
    FBlk10 f_28;
    FBlk8 f_38;
    int f_40;
    FBlk10 f_44;
    int f_54;
    int f_58;
    int f_5c;
    int f_60;
    int f_64;
    int f_68;
    int f_6c;
    int f_70;
    int f_74;
    UObj_10435850& operator=(const UObj_10435850& o);
};
UObj_10435850& UObj_10435850::operator=(const UObj_10435850& o) {
    UObject::operator=(o);
    f_28 = o.f_28;
    f_38 = o.f_38;
    f_40 = o.f_40;
    f_44 = o.f_44;
    f_54 = o.f_54;
    f_58 = o.f_58;
    f_5c = o.f_5c;
    f_60 = o.f_60;
    f_64 = o.f_64;
    f_68 = o.f_68;
    f_6c = o.f_6c;
    f_70 = o.f_70;
    f_74 = o.f_74;
    return *this;
}
