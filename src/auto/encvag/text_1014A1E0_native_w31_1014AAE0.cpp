#pragma pack(push, 2)
struct BigF {
    unsigned short lo;
    int exp;
    int m1;
    unsigned short m2;
};
#pragma pack(pop)
extern "C" {
    extern BigF D_1015DC20[];
    extern BigF D_1015DD80[];
    void __cdecl func_1014A820(BigF* dst, BigF* src);
}
extern "C" void __cdecl func_1014AAE0(BigF* dst, int p, int flag) {
    BigF* tab = D_1015DC20 - 8;
    if (p == 0) return;
    if (p < 0) { p = -p; tab = D_1015DD80 - 8; }
    if (!flag) dst->lo = 0;
    while (p) {
        int r = p & 7;
        p >>= 3;
        tab += 7;
        if (r) {
            BigF* src = tab + r;
            BigF tmp;
            if (src->lo >= 0x8000) { tmp = *src; tmp.exp--; src = &tmp; }
            func_1014A820(dst, src);
        }
    }
}
