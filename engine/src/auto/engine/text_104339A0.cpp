class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x28];
    UObject& operator=(const UObject&);
};
struct C_104339A0 : public UObject {
    unsigned int bf_28_0 : 1;
    C_104339A0& operator=(const C_104339A0&);
};
C_104339A0& C_104339A0::operator=(const C_104339A0& Other) {
    UObject::operator=(Other);
    bf_28_0 = Other.bf_28_0;
    return *this;
}
