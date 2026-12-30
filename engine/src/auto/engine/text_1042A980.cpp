#pragma pack(push, 4)
struct __declspec(dllimport) FStringNoInit {
    char pad[12];
    FStringNoInit& operator=(const FStringNoInit& O);
};
struct FBase_1042A980 {
    char pad[0x268];
    FBase_1042A980& operator=(const FBase_1042A980& O);
};
struct FObj_1042A980 : public FBase_1042A980 {
    int f_268;
    int f_26c;
    int f_270;
    int f_274;
    FStringNoInit s_278;
    int f_284;
    int f_288;
    unsigned int b_28c_0 : 1;
    int f_290;
    unsigned int b_294_0 : 1;
    unsigned int b_294_1 : 1;
    unsigned int b_294_2 : 1;
    unsigned int b_294_3 : 1;
    unsigned int b_294_4 : 1;
    FStringNoInit s_298;
    FStringNoInit s_2a4;
    FStringNoInit s_2b0;
    FStringNoInit s_2bc;
    FStringNoInit s_2c8;
    int f_2d4;
    int f_2d8;
    int f_2dc;
    int f_2e0;
    int f_2e4;
    int f_2e8;
    int f_2ec;
    unsigned int b_2f0_0 : 1;
    int f_2f4;
    unsigned int b_2f8_0 : 1;
    FStringNoInit arr_2fc[4];
    int f_32c;
    int f_330;
    int f_334;
    int f_338;
    FObj_1042A980& operator=(const FObj_1042A980& O);
};
#pragma pack(pop)
FObj_1042A980& FObj_1042A980::operator=(const FObj_1042A980& O) {
    FBase_1042A980::operator=(O);
    f_268 = O.f_268;
    f_26c = O.f_26c;
    f_270 = O.f_270;
    f_274 = O.f_274;
    s_278 = O.s_278;
    f_284 = O.f_284;
    f_288 = O.f_288;
    b_28c_0 = O.b_28c_0;
    f_290 = O.f_290;
    b_294_0 = O.b_294_0;
    b_294_1 = O.b_294_1;
    b_294_2 = O.b_294_2;
    b_294_3 = O.b_294_3;
    b_294_4 = O.b_294_4;
    s_298 = O.s_298;
    s_2a4 = O.s_2a4;
    s_2b0 = O.s_2b0;
    s_2bc = O.s_2bc;
    s_2c8 = O.s_2c8;
    f_2d4 = O.f_2d4;
    f_2d8 = O.f_2d8;
    f_2dc = O.f_2dc;
    f_2e0 = O.f_2e0;
    f_2e4 = O.f_2e4;
    f_2e8 = O.f_2e8;
    f_2ec = O.f_2ec;
    b_2f0_0 = O.b_2f0_0;
    f_2f4 = O.f_2f4;
    b_2f8_0 = O.b_2f8_0;
    for (int i = 0; i < 4; i++)
        arr_2fc[i] = O.arr_2fc[i];
    f_32c = O.f_32c;
    f_330 = O.f_330;
    f_334 = O.f_334;
    f_338 = O.f_338;
    return *this;
}
