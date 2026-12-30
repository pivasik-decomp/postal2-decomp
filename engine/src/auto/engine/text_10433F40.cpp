struct FBlk8 { unsigned char Data[8]; };
struct FBlk10 { unsigned char Data[16]; };
class __declspec(dllimport) UObject {
public:
    unsigned char Data[0x28];
    UObject& operator=(const UObject&);
};
struct UObj_10433F40 : public UObject {
    int f_28;
    unsigned int f_2c : 1;
    UObj_10433F40& operator=(const UObj_10433F40& o);
};
UObj_10433F40& UObj_10433F40::operator=(const UObj_10433F40& o) {
    UObject::operator=(o);
    f_28 = o.f_28;
    f_2c = o.f_2c;
    return *this;
}
