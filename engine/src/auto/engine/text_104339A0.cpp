class __declspec(dllimport) UObject {
public:
    unsigned char Data[0x28];
    UObject& operator=(const UObject&);
};
struct UObj_104339A0 : public UObject {
    unsigned int bFlag : 1;
    UObj_104339A0& operator=(const UObj_104339A0& o);
};
UObj_104339A0& UObj_104339A0::operator=(const UObj_104339A0& o) {
    UObject::operator=(o);
    bFlag = o.bFlag;
    return *this;
}
