struct LazyArr {
    virtual void Load();
    unsigned char pad[0x0c];
    int Num;
    unsigned char pad2[0x04];
};
struct Elem11C {
    unsigned char pad00[0x04];
    int f04;
    unsigned char pad08[0x08];
    int f10;
    unsigned char pad14[0x0c];
    int f20;
    unsigned char pad24[0x08];
    int f2c;
    unsigned char pad30[0x0c];
    int f3c;
    unsigned char pad40[0x18];
    int f58;
    unsigned char pad5c[0x34];
    int f90;
    unsigned char pad94[0x08];
    int f9c;
    unsigned char pada0[0x04];
    LazyArr a_a4;
    LazyArr a_bc;
    LazyArr a_d4;
    LazyArr a_ec;
    unsigned char pad104[0x11c - 0x104];
};
struct MeshObj {
    unsigned char pad00[0xf0];
    LazyArr a_f0;
    LazyArr a_108;
    LazyArr a_120;
    LazyArr a_138;
    LazyArr a_150;
    LazyArr a_168;
    LazyArr a_180;
    Elem11C* ArrData;
    int ArrNum;
    unsigned char pad1b0[0x294 - 0x1b0];
    int f294;
    unsigned char pad298[0x2ac - 0x298];
    int f2ac;
    unsigned char pad2b0[0x2b8 - 0x2b0];
    int f2b8;
    unsigned char pad2bc[0x2c4 - 0x2bc];
    int f2c4;
    int __thiscall func_105864D0(int bSkip);
};
int MeshObj::func_105864D0(int bSkip) {
    int Size = 0;
    if (!bSkip) {
        a_f0.Load();
        a_108.Load();
        a_120.Load();
        a_138.Load();
        a_150.Load();
        a_168.Load();
        a_180.Load();
        Size = (a_f0.Num + 14) * 12
             + a_108.Num * 4
             + a_120.Num * 12
             + a_138.Num * 12
             + a_150.Num * 8
             + a_168.Num * 2
             + a_180.Num * 2;
        for (int i = 0; i < ArrNum; i++) {
            ArrData[i].a_a4.Load();
            ArrData[i].a_bc.Load();
            ArrData[i].a_d4.Load();
            ArrData[i].a_ec.Load();
            Size += ArrData[i].a_a4.Num * 8
                  + ArrData[i].a_bc.Num * 12
                  + ArrData[i].a_d4.Num * 8
                  + (ArrData[i].a_ec.Num + 8) * 12;
        }
    }
    int s0 = 0;
    for (int i = 0; i < ArrNum; ++i) {
        s0 += (((ArrData[i].f2c + ArrData[i].f20) * 5 + (ArrData[i].f10 + ArrData[i].f90 * 2) * 4 + ArrData[i].f04 + 94) * 2 + ArrData[i].f58 + ArrData[i].f3c + ArrData[i].f9c) * 2;
    }
    Size += s0;
    Size += (f294 + f2c4 + 3) * 48 + f2ac * 4 + f2b8 * 4;
    return Size;
}
