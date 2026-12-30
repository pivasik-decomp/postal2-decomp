struct FBlk8 { unsigned char Data[8]; };
struct FBlk10 { unsigned char Data[16]; };
class __declspec(dllimport) UObject {
public:
    unsigned char Data[0x28];
    UObject& operator=(const UObject&);
};
struct UObj_10433B70 : public UObject {
    int f_28;
    int f_2c;
    int f_30;
    int f_34;
    UObj_10433B70& operator=(const UObj_10433B70& o);
};
UObj_10433B70& UObj_10433B70::operator=(const UObj_10433B70& o) {
    UObject::operator=(o);
    f_28 = o.f_28;
    f_2c = o.f_2c;
    f_30 = o.f_30;
    f_34 = o.f_34;
    return *this;
}
