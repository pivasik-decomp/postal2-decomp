class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x28];
    UObject& operator=(const UObject&);
};
struct C_10437630 : public UObject {
    unsigned int f_28;
    C_10437630& operator=(const C_10437630&);
};
C_10437630& C_10437630::operator=(const C_10437630& Other) {
    UObject::operator=(Other);
    f_28 = Other.f_28;
    return *this;
}
