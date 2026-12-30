struct S16 { int a, b, c, d; };
class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x28];
    UObject& operator=(const UObject&);
};
struct C_104396C0 : public UObject {
    unsigned int f_28;
    unsigned int f_2c;
    unsigned int bf_30_0 : 1;
    unsigned int bf_30_1 : 1;
    unsigned char f_34;
    unsigned char pad_0[0x3];
    unsigned int f_38;
    unsigned char f_3c;
    unsigned char f_3d;
    unsigned char pad_1[0x2];
    unsigned int bf_40_0 : 1;
    S16 f_44;
    S16 f_54;
    S16 f_64;
    S16 f_74;
    unsigned int f_84;
    unsigned int f_88;
    unsigned int f_8c;
    unsigned int f_90;
    C_104396C0& operator=(const C_104396C0&);
};
C_104396C0& C_104396C0::operator=(const C_104396C0& Other) {
    UObject::operator=(Other);
    f_28 = Other.f_28;
    f_2c = Other.f_2c;
    bf_30_0 = Other.bf_30_0;
    bf_30_1 = Other.bf_30_1;
    f_34 = Other.f_34;
    f_38 = Other.f_38;
    f_3c = Other.f_3c;
    f_3d = Other.f_3d;
    bf_40_0 = Other.bf_40_0;
    f_44 = Other.f_44;
    f_54 = Other.f_54;
    f_64 = Other.f_64;
    f_74 = Other.f_74;
    f_84 = Other.f_84;
    f_88 = Other.f_88;
    f_8c = Other.f_8c;
    f_90 = Other.f_90;
    return *this;
}
