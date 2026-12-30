struct FBlk8 { unsigned char Data[8]; };
struct FBlk10 { unsigned char Data[16]; };
class __declspec(dllimport) UObject {
public:
    unsigned char Data[0x28];
    UObject& operator=(const UObject&);
};
struct UObj_10439D30 : public UObject {
    int f_28;
    int f_2c;
    int f_30;
    int f_34;
    UObj_10439D30& operator=(const UObj_10439D30& o);
};
UObj_10439D30& UObj_10439D30::operator=(const UObj_10439D30& o) {
    UObject::operator=(o);
    f_28 = o.f_28;
    f_2c = o.f_2c;
    f_30 = o.f_30;
    f_34 = o.f_34;
    return *this;
}
