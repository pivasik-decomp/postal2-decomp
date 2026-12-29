#pragma pack(push, 4)
struct __declspec(dllimport) APawn {
    char pad[0x478 - 4];
    APawn(const APawn&);
    virtual ~APawn();
};
struct __declspec(dllimport) FStringNoInit0 { char pad[12]; FStringNoInit0(const FStringNoInit0&); ~FStringNoInit0(); };
struct __declspec(dllimport) FStringNoInit1 { char pad[12]; FStringNoInit1(const FStringNoInit1&); ~FStringNoInit1(); };
struct __declspec(dllexport) AFPSPawn : public APawn {
    int i478;
    unsigned int b47c_0 : 1, b47c_1 : 1, b47c_2 : 1;
    FStringNoInit0 s480;
    int i48c;
    unsigned char u490;
    int i494;
    unsigned int b498_0 : 1;
    int i49c, i4a0;
    unsigned int b4a4_0 : 1, b4a4_1 : 1;
    int i4a8;
    unsigned int b4ac_0 : 1;
    int i4b0;
    unsigned int b4b4_0 : 1, b4b4_1 : 1;
    int i4b8, i4bc, i4c0, i4c4;
    unsigned int b4c8_0 : 1, b4c8_1 : 1, b4c8_2 : 1, b4c8_3 : 1,
                 b4c8_4 : 1, b4c8_5 : 1, b4c8_6 : 1, b4c8_7 : 1;
    int i4cc, i4d0, i4d4, i4d8, i4dc;
    unsigned int b4e0_0 : 1;
    int i4e4, i4e8, i4ec, i4f0, i4f4, i4f8, i4fc, i500, i504, i508;
    unsigned int b50c_0 : 1;
    int i510, i514;
    unsigned int b518_0 : 1;
    int i51c, i520;
    unsigned int b524_0 : 1, b524_1 : 1, b524_2 : 1, b524_3 : 1;
    int i528;
    struct { float x, y, z; } v52c;
    int i538, i53c;
    unsigned int b540_0 : 1, b540_1 : 1, b540_2 : 1;
    int i544;
    unsigned int b548_0 : 1;
    FStringNoInit1 s54c;
    unsigned int b558_0 : 1, b558_1 : 1;
    int i55c, i560;
    unsigned int b564_0 : 1;
    virtual ~AFPSPawn();
};
#pragma pack(pop)
