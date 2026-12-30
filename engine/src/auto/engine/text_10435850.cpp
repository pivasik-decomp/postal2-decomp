struct S12 { int a, b, c; };
struct S16 { int a, b, c, d; };
class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x28];
    UObject& operator=(const UObject&);
};
struct C_10435850 : public UObject {
    S16 f_28;
    S12 f_38;
    S16 f_44;
    unsigned int f_54;
    unsigned int f_58;
    unsigned int f_5c;
    unsigned int f_60;
    unsigned int f_64;
    unsigned int f_68;
    unsigned int f_6c;
    unsigned int f_70;
    unsigned int f_74;
    C_10435850& operator=(const C_10435850&);
};
C_10435850& C_10435850::operator=(const C_10435850& Other) {
    UObject::operator=(Other);
    f_28 = Other.f_28;
    f_38 = Other.f_38;
    f_44 = Other.f_44;
    f_54 = Other.f_54;
    f_58 = Other.f_58;
    f_5c = Other.f_5c;
    f_60 = Other.f_60;
    f_64 = Other.f_64;
    f_68 = Other.f_68;
    f_6c = Other.f_6c;
    f_70 = Other.f_70;
    f_74 = Other.f_74;
    return *this;
}
