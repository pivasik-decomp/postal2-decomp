struct __declspec(dllimport) FStringNoInit {
    unsigned char pad[12];
    FStringNoInit& operator=(const FStringNoInit&);
};
class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x28];
    UObject& operator=(const UObject&);
};
struct C_104388D0 : public UObject {
    unsigned int f_28;
    unsigned int f_2c;
    unsigned int f_30;
    unsigned char f_34;
    unsigned char pad_0[0x3];
    FStringNoInit f_38;
    unsigned int f_44;
    unsigned int f_48;
    unsigned int f_4c;
    unsigned int f_50;
    unsigned int bf_54_0 : 1;
    C_104388D0& operator=(const C_104388D0&);
};
C_104388D0& C_104388D0::operator=(const C_104388D0& Other) {
    UObject::operator=(Other);
    f_28 = Other.f_28;
    f_2c = Other.f_2c;
    f_30 = Other.f_30;
    f_34 = Other.f_34;
    f_38 = Other.f_38;
    f_44 = Other.f_44;
    f_48 = Other.f_48;
    f_4c = Other.f_4c;
    f_50 = Other.f_50;
    bf_54_0 = Other.bf_54_0;
    return *this;
}
