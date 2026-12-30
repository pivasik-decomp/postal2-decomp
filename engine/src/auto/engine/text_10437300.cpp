class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x28];
    UObject& operator=(const UObject&);
};
struct SubObj1 {
    unsigned char pad[4];
    SubObj1& operator=(const SubObj1&);
};
struct C_10437300 : public UObject {
    SubObj1 f_28;
    C_10437300& operator=(const C_10437300&);
};
C_10437300& C_10437300::operator=(const C_10437300& Other) {
    UObject::operator=(Other);
    f_28 = Other.f_28;
    return *this;
}
