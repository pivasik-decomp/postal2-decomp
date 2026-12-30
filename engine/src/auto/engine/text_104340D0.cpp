struct FBlk8 { unsigned char Data[8]; };
struct FBlk10 { unsigned char Data[16]; };
class __declspec(dllimport) UObject {
public:
    unsigned char Data[0x28];
    UObject& operator=(const UObject&);
};
struct UObj_104340D0 : public UObject {
    FBlk8 f_28;
    int f_30;
    UObj_104340D0& operator=(const UObj_104340D0& o);
};
UObj_104340D0& UObj_104340D0::operator=(const UObj_104340D0& o) {
    UObject::operator=(o);
    f_28 = o.f_28;
    f_30 = o.f_30;
    return *this;
}
