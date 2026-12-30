class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x28];
    UObject& operator=(const UObject&);
};
struct C_10433EA0 : public UObject {
    unsigned int f_28;
    unsigned int f_2c;
    unsigned int bf_30_0 : 1;
    unsigned int bf_30_1 : 1;
    unsigned char f_34;
    unsigned char pad_0[0x3];
    unsigned char f_38;
    unsigned char f_39;
    unsigned char f_3a;
    unsigned char f_3b;
    unsigned char f_3c;
    unsigned char pad_1[0x3];
    unsigned int f_40;
    unsigned int f_44;
    unsigned int f_48;
    unsigned int f_4c;
    C_10433EA0& operator=(const C_10433EA0&);
};
C_10433EA0& C_10433EA0::operator=(const C_10433EA0& Other) {
    UObject::operator=(Other);
    f_28 = Other.f_28;
    f_2c = Other.f_2c;
    bf_30_0 = Other.bf_30_0;
    bf_30_1 = Other.bf_30_1;
    f_34 = Other.f_34;
    f_38 = Other.f_38;
    f_39 = Other.f_39;
    f_3a = Other.f_3a;
    f_3b = Other.f_3b;
    f_3c = Other.f_3c;
    f_40 = Other.f_40;
    f_44 = Other.f_44;
    f_48 = Other.f_48;
    f_4c = Other.f_4c;
    return *this;
}
