struct FBlk8 { unsigned char Data[8]; };
struct FBlk10 { unsigned char Data[16]; };
class __declspec(dllimport) UObject {
public:
    unsigned char Data[0x28];
    UObject& operator=(const UObject&);
};
struct UObj_10433A00 : public UObject {
    int f_28;
    int f_2c;
    unsigned int f_30 : 1;
    UObj_10433A00& operator=(const UObj_10433A00& o);
};
UObj_10433A00& UObj_10433A00::operator=(const UObj_10433A00& o) {
    UObject::operator=(o);
    f_28 = o.f_28;
    f_2c = o.f_2c;
    f_30 = o.f_30;
    return *this;
}
