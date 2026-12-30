struct FBlk8 { unsigned char Data[8]; };
struct FBlk10 { unsigned char Data[16]; };
class __declspec(dllimport) UObject {
public:
    unsigned char Data[0x28];
    UObject& operator=(const UObject&);
};
struct UObj_10437400 : public UObject {
    int f_28;
    int f_2c;
    int f_30;
    int f_34;
    int f_38;
    int f_3c;
    int f_40;
    unsigned char f_44;
    unsigned char pad_0[0x3];
    unsigned int f_48 : 1;
    UObj_10437400& operator=(const UObj_10437400& o);
};
UObj_10437400& UObj_10437400::operator=(const UObj_10437400& o) {
    UObject::operator=(o);
    f_28 = o.f_28;
    f_2c = o.f_2c;
    f_30 = o.f_30;
    f_34 = o.f_34;
    f_38 = o.f_38;
    f_3c = o.f_3c;
    f_40 = o.f_40;
    f_44 = o.f_44;
    f_48 = o.f_48;
    return *this;
}
