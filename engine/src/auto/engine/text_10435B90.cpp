class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x28];
    UObject& operator=(const UObject&);
};
struct SubObj1 {
    unsigned char pad[4];
    SubObj1& operator=(const SubObj1&);
};
struct SubObj2 {
    unsigned char pad[4];
    SubObj2& operator=(const SubObj2&);
};
struct SubObj3 {
    unsigned char pad[4];
    SubObj3& operator=(const SubObj3&);
};
struct C_10435B90 : public UObject {
    unsigned int f_28;
    SubObj1 f_2c;
    unsigned char pad_0[0x8];
    SubObj2 f_38;
    unsigned char pad_1[0x8];
    SubObj3 f_44;
    unsigned char pad_2[0x8];
    unsigned int f_50;
    C_10435B90& operator=(const C_10435B90&);
};
C_10435B90& C_10435B90::operator=(const C_10435B90& Other) {
    UObject::operator=(Other);
    f_28 = Other.f_28;
    f_2c = Other.f_2c;
    f_38 = Other.f_38;
    f_44 = Other.f_44;
    f_50 = Other.f_50;
    return *this;
}
