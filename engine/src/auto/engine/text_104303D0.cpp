#pragma pack(push, 4)
struct __declspec(dllimport) FStringNoInit {
    char pad[12];
    FStringNoInit& operator=(const FStringNoInit& O);
};
struct FBase_104303D0 {
    char pad[0x2c0];
    FBase_104303D0& operator=(const FBase_104303D0& O);
};
struct FData48_104303D0 {
    int d[12];
};
struct FObj_104303D0 : public FBase_104303D0 {
    FStringNoInit s_2c0;
    int f_2cc;
    unsigned int b_2d0 : 1;
    int f_2d4;
    FData48_104303D0 arr_2d8;
    int f_308;
    int f_30c;
    FStringNoInit arr_310[8];
    int f_370;
    FObj_104303D0& operator=(const FObj_104303D0& O);
};
#pragma pack(pop)
FObj_104303D0& FObj_104303D0::operator=(const FObj_104303D0& O) {
    FBase_104303D0::operator=(O);
    s_2c0 = O.s_2c0;
    f_2cc = O.f_2cc;
    b_2d0 = O.b_2d0;
    f_2d4 = O.f_2d4;
    arr_2d8 = O.arr_2d8;
    f_308 = O.f_308;
    f_30c = O.f_30c;
    for (int i = 0; i < 8; i++)
        arr_310[i] = O.arr_310[i];
    f_370 = O.f_370;
    return *this;
}
