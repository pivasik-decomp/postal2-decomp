class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x28];
    UObject& operator=(const UObject&);
};
struct C_10439D30 : public UObject {
    unsigned int f_28;
    unsigned int f_2c;
    unsigned int f_30;
    unsigned int f_34;
    C_10439D30& operator=(const C_10439D30&);
};
C_10439D30& C_10439D30::operator=(const C_10439D30& Other) {
    UObject::operator=(Other);
    f_28 = Other.f_28;
    f_2c = Other.f_2c;
    f_30 = Other.f_30;
    f_34 = Other.f_34;
    return *this;
}
