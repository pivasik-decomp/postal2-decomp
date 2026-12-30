class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x28];
    UObject& operator=(const UObject&);
};
struct SubObj1 {
    unsigned char pad[4];
    SubObj1& operator=(const SubObj1&);
};
struct C_10434F20 : public UObject {
    unsigned int f_28;
    SubObj1 f_2c;
    C_10434F20& operator=(const C_10434F20&);
};
C_10434F20& C_10434F20::operator=(const C_10434F20& Other) {
    UObject::operator=(Other);
    f_28 = Other.f_28;
    f_2c = Other.f_2c;
    return *this;
}
