class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x28];
    UObject& operator=(const UObject&);
};
struct SubObj1 {
    unsigned char pad[4];
    SubObj1& operator=(const SubObj1&);
};
struct C_10435AB0 : public UObject {
    unsigned int f_28;
    unsigned int f_2c;
    unsigned int bf_30_0 : 1;
    unsigned int bf_30_1 : 1;
    unsigned char f_34;
    unsigned char pad_0[0x3];
    unsigned int f_38;
    unsigned int f_3c;
    SubObj1 f_40;
    C_10435AB0& operator=(const C_10435AB0&);
};
C_10435AB0& C_10435AB0::operator=(const C_10435AB0& Other) {
    UObject::operator=(Other);
    f_28 = Other.f_28;
    f_2c = Other.f_2c;
    bf_30_0 = Other.bf_30_0;
    bf_30_1 = Other.bf_30_1;
    f_34 = Other.f_34;
    f_38 = Other.f_38;
    f_3c = Other.f_3c;
    f_40 = Other.f_40;
    return *this;
}
