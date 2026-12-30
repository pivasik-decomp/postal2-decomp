// --- repacked from src/auto/engine/text_105862A0.cpp (0x105862A0) ---
struct SubObj {
    virtual void v0();
    int pad0[3];
    int Num;
    int pad1;
};
struct Elem11C {
    char p00[0x04];
    int f04;
    char p08[0x08];
    int f10;
    char p14[0x0c];
    int f20;
    char p24[0x08];
    int f2c;
    char p30[0x0c];
    int f3c;
    char p40[0x18];
    int f58;
    char p5c[0x34];
    int f90;
    char p94[0x08];
    int f9c;
    char pa0[0x04];
    SubObj sA4;
    SubObj sBC;
    SubObj sD4;
    SubObj sEC;
    char p104[0x18];
};
struct Obj105862A0 {
    char pad[0x1a8];
    Elem11C* Data;
    int Num;
    int func_105862A0(int Idx, int bFlag);
};
int Obj105862A0::func_105862A0(int Idx, int bFlag) {
    if (Idx < 0 || Idx >= Num)
        return 0;
    Elem11C* E = &Data[Idx];
    int Extra = 0;
    if (!bFlag) {
        E->sA4.v0();
        E->sBC.v0();
        E->sD4.v0();
        E->sEC.v0();
        Extra = (E->sEC.Num + E->sBC.Num + 8) * 12 + (E->sD4.Num + E->sA4.Num) * 8;
    }
    return Extra + 2 * (E->f9c + 0x5e + E->f58 + E->f3c + 2 * (E->f04 + 4 * E->f10 + 8 * E->f90 + 5 * (E->f2c + E->f20)));
}
