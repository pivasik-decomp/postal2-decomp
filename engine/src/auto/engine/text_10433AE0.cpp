class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x28];
    UObject& operator=(const UObject&);
};
struct C_10433AE0 : public UObject {
    unsigned int f_28;
    unsigned int f_2c;
    C_10433AE0& operator=(const C_10433AE0&);
};
C_10433AE0& C_10433AE0::operator=(const C_10433AE0& Other) {
    UObject::operator=(Other);
    f_28 = Other.f_28;
    f_2c = Other.f_2c;
    return *this;
}
