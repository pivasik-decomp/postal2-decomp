struct FBlk8 { unsigned char Data[8]; };
struct FBlk10 { unsigned char Data[16]; };
class __declspec(dllimport) UObject {
public:
    unsigned char Data[0x28];
    UObject& operator=(const UObject&);
};
struct UObj_10437630 : public UObject {
    int f_28;
    UObj_10437630& operator=(const UObj_10437630& o);
};
UObj_10437630& UObj_10437630::operator=(const UObj_10437630& o) {
    UObject::operator=(o);
    f_28 = o.f_28;
    return *this;
}
