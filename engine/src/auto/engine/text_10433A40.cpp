struct FBlk8 { unsigned char Data[8]; };
struct FBlk10 { unsigned char Data[16]; };
class __declspec(dllimport) UObject {
public:
    unsigned char Data[0x28];
    UObject& operator=(const UObject&);
};
struct UObj_10433A40 : public UObject {
    int f_28;
    int f_2c;
    int f_30;
    FBlk8 f_34;
    int f_3c;
    FBlk8 f_40;
    int f_48;
    unsigned int f_4c : 1;
    int f_50;
    int f_54;
    FBlk8 f_58;
    int f_60;
    int f_64;
    UObj_10433A40& operator=(const UObj_10433A40& o);
};
UObj_10433A40& UObj_10433A40::operator=(const UObj_10433A40& o) {
    UObject::operator=(o);
    f_28 = o.f_28;
    f_2c = o.f_2c;
    f_30 = o.f_30;
    f_34 = o.f_34;
    f_3c = o.f_3c;
    f_40 = o.f_40;
    f_48 = o.f_48;
    f_4c = o.f_4c;
    f_50 = o.f_50;
    f_54 = o.f_54;
    f_58 = o.f_58;
    f_60 = o.f_60;
    f_64 = o.f_64;
    return *this;
}
