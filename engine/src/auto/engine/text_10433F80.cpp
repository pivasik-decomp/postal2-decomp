class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x28];
    UObject& operator=(const UObject&);
};
struct C_10433F80 : public UObject {
    unsigned int f_28;
    unsigned int bf_2c_0 : 1;
    unsigned int f_30;
    unsigned int f_34;
    C_10433F80& operator=(const C_10433F80&);
};
C_10433F80& C_10433F80::operator=(const C_10433F80& Other) {
    UObject::operator=(Other);
    f_28 = Other.f_28;
    bf_2c_0 = Other.bf_2c_0;
    f_30 = Other.f_30;
    f_34 = Other.f_34;
    return *this;
}
