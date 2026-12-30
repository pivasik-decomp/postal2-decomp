struct S12 { int a, b, c; };
class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x28];
    UObject& operator=(const UObject&);
};
struct C_10433A40 : public UObject {
    unsigned int f_28;
    unsigned int f_2c;
    unsigned int f_30;
    S12 f_34;
    S12 f_40;
    unsigned int bf_4c_0 : 1;
    unsigned int f_50;
    unsigned int f_54;
    S12 f_58;
    unsigned int f_64;
    C_10433A40& operator=(const C_10433A40&);
};
C_10433A40& C_10433A40::operator=(const C_10433A40& Other) {
    UObject::operator=(Other);
    f_28 = Other.f_28;
    f_2c = Other.f_2c;
    f_30 = Other.f_30;
    f_34 = Other.f_34;
    f_40 = Other.f_40;
    bf_4c_0 = Other.bf_4c_0;
    f_50 = Other.f_50;
    f_54 = Other.f_54;
    f_58 = Other.f_58;
    f_64 = Other.f_64;
    return *this;
}
