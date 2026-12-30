class __declspec(dllimport) UObject {
public:
    unsigned char Data[0x28];
    UObject& operator=(const UObject&);
};
struct UObj_104339D0 : public UObject {
    int f28;
    UObj_104339D0& operator=(const UObj_104339D0& o);
};
UObj_104339D0& UObj_104339D0::operator=(const UObj_104339D0& o) {
    UObject::operator=(o);
    f28 = o.f28;
    return *this;
}
