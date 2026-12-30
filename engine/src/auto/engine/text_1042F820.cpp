struct BaseSub {
    unsigned char pad[0x268];
    BaseSub& operator=(const BaseSub&);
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
struct SubObj4 {
    unsigned char pad[4];
    SubObj4& operator=(const SubObj4&);
};
struct SubObj5 {
    unsigned char pad[4];
    SubObj5& operator=(const SubObj5&);
};
struct SubObj6 {
    unsigned char pad[4];
    SubObj6& operator=(const SubObj6&);
};
struct SubObj7 {
    unsigned char pad[4];
    SubObj7& operator=(const SubObj7&);
};
struct SubObj8 {
    unsigned char pad[4];
    SubObj8& operator=(const SubObj8&);
};
struct SubObj9 {
    unsigned char pad[4];
    SubObj9& operator=(const SubObj9&);
};
struct C_1042F820 : public BaseSub {
    SubObj1 f_268;
    unsigned char pad_0[0x8];
    SubObj2 f_274;
    unsigned char pad_1[0x8];
    SubObj2 f_280;
    unsigned char pad_2[0x8];
    SubObj3 f_28c;
    unsigned char pad_3[0x8];
    SubObj3 f_298;
    unsigned char pad_4[0x8];
    SubObj4 f_2a4;
    unsigned char pad_5[0x8];
    SubObj5 f_2b0;
    unsigned char pad_6[0x8];
    SubObj6 f_2bc;
    unsigned char pad_7[0x8];
    SubObj7 f_2c8;
    unsigned char pad_8[0x8];
    SubObj2 f_2d4;
    unsigned char pad_9[0x8];
    SubObj3 f_2e0;
    unsigned char pad_10[0x8];
    SubObj2 f_2ec;
    unsigned char pad_11[0x8];
    unsigned int f_2f8;
    unsigned int f_2fc;
    unsigned int f_300;
    unsigned int f_304;
    unsigned int f_308;
    SubObj8 f_30c;
    unsigned char pad_12[0x8];
    unsigned int f_318;
    SubObj9 f_31c;
    C_1042F820& operator=(const C_1042F820&);
};
C_1042F820& C_1042F820::operator=(const C_1042F820& Other) {
    BaseSub::operator=(Other);
    f_268 = Other.f_268;
    f_274 = Other.f_274;
    f_280 = Other.f_280;
    f_28c = Other.f_28c;
    f_298 = Other.f_298;
    f_2a4 = Other.f_2a4;
    f_2b0 = Other.f_2b0;
    f_2bc = Other.f_2bc;
    f_2c8 = Other.f_2c8;
    f_2d4 = Other.f_2d4;
    f_2e0 = Other.f_2e0;
    f_2ec = Other.f_2ec;
    f_2f8 = Other.f_2f8;
    f_2fc = Other.f_2fc;
    f_300 = Other.f_300;
    f_304 = Other.f_304;
    f_308 = Other.f_308;
    f_30c = Other.f_30c;
    f_318 = Other.f_318;
    f_31c = Other.f_31c;
    return *this;
}
