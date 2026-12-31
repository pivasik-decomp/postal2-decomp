#pragma pack(push, 4)
struct FBase478 {
    char pad[0x478];
    FBase478& operator=(const FBase478& O);
};
struct FV3 { int a, b, c; };
struct FObj_10430220 : public FBase478 {
    int a_478[16];
    int b_4b8[16];
    FV3 c_4f8[16];
    int f_5b8;
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    FObj_10430220& operator=(const FObj_10430220& O);
};
#pragma pack(pop)
FObj_10430220& FObj_10430220::operator=(const FObj_10430220& O) {
    FBase478::operator=(O);
    for (int i = 0; i < 16; i++) a_478[i] = O.a_478[i];
    for (int i = 0; i < 16; i++) b_4b8[i] = O.b_4b8[i];
    for (int i = 0; i < 16; i++) c_4f8[i] = O.c_4f8[i];
    f_5b8 = O.f_5b8;
    b0 = O.b0;
    b1 = O.b1;
    return *this;
}
