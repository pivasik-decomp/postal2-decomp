struct S12 { int a, b, c; };
struct S16 { int a, b, c, d; };
class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x28];
    UObject& operator=(const UObject&);
};
struct C_10439530 : public UObject {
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
    unsigned char f_84;
    unsigned char pad_2[0x3];
    S12 f_88;
    unsigned int bf_94_0 : 1;
    unsigned int f_98;
    unsigned int f_9c;
    S12 f_a0;
    S12 f_ac;
    S12 f_b8;
    C_10439530& operator=(const C_10439530&);
};
C_10439530& C_10439530::operator=(const C_10439530& Other) {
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
    bf_94_0 = Other.bf_94_0;
    f_98 = Other.f_98;
    f_9c = Other.f_9c;
    f_a0 = Other.f_a0;
    f_ac = Other.f_ac;
    f_b8 = Other.f_b8;
    return *this;
}
