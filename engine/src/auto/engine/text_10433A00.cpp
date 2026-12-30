class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x28];
    UObject& operator=(const UObject&);
};
struct C_10433A00 : public UObject {
    unsigned int f_28;
    unsigned int f_2c;
    unsigned int bf_30_0 : 1;
    C_10433A00& operator=(const C_10433A00&);
};
C_10433A00& C_10433A00::operator=(const C_10433A00& Other) {
    UObject::operator=(Other);
    f_28 = Other.f_28;
    f_2c = Other.f_2c;
    bf_30_0 = Other.bf_30_0;
    return *this;
}
