class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x28];
    UObject& operator=(const UObject&);
};
struct C_104339D0 : public UObject {
    unsigned int f_28;
    C_104339D0& operator=(const C_104339D0&);
};
C_104339D0& C_104339D0::operator=(const C_104339D0& Other) {
    UObject::operator=(Other);
    f_28 = Other.f_28;
    return *this;
}
