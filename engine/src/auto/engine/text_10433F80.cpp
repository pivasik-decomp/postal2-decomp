struct FBlk8 { unsigned char Data[8]; };
struct FBlk10 { unsigned char Data[16]; };
class __declspec(dllimport) UObject {
public:
    unsigned char Data[0x28];
    UObject& operator=(const UObject&);
};
struct UObj_10433F80 : public UObject {
    int f_28;
    unsigned int f_2c : 1;
    int f_30;
    int f_34;
    UObj_10433F80& operator=(const UObj_10433F80& o);
};
UObj_10433F80& UObj_10433F80::operator=(const UObj_10433F80& o) {
    UObject::operator=(o);
    f_28 = o.f_28;
    f_2c = o.f_2c;
    f_30 = o.f_30;
    f_34 = o.f_34;
    return *this;
}
