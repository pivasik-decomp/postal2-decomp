// --- repacked from src/auto/engine/func_103637A0.c (0x103637A0) ---
extern int D_10944B98;
extern int D_1094AB28;
extern void *D_1094ABF4, *D_1094ABF8, *D_1094AC40;
extern int D_1094A5AC, D_1094A5B0;
extern void *D_1094AA20, *D_1094ABFC, *D_1094AC00;
extern float *D_1094A9DC, *D_1094A9D8, *D_1094A9E4, *D_1094A9E0;
extern void *func_10360610(int);
extern void *func_10364EB0(int);

void func_103637A0(void) {
    int i;
    D_1094AB28 = (unsigned int)(D_10944B98 - 8) >> 2;
    if (D_1094AB28 <= 0 || D_1094AB28 > D_10944B98)
        D_1094AB28 = 8;
    D_1094ABF4 = func_10360610(D_1094AB28);
    D_1094ABF8 = func_10360610(D_1094AB28);
    D_1094AC40 = func_10360610(D_1094AB28);
    D_1094AA20 = func_10364EB0(D_1094A5AC * 4);
    D_1094A9DC = (float *)func_10364EB0((D_1094A5B0 + 1) * 4);
    D_1094A9D8 = (float *)func_10364EB0((D_1094A5B0 + 1) * 4);
    D_1094A9E4 = (float *)func_10364EB0((D_1094A5B0 + 1) * 4);
    D_1094A9E0 = (float *)func_10364EB0((D_1094A5B0 + 1) * 4);
    for (i = D_1094A5B0 + 1; i != 0; ) {
        i--;
        D_1094A9DC[i] = -3.4028234663852886e+38f;
        D_1094A9D8[i] = 3.4028234663852886e+38f;
        D_1094A9E4[i] = -3.4028234663852886e+38f;
        D_1094A9E0[i] = 3.4028234663852886e+38f;
    }
    D_1094ABFC = func_10364EB0(D_1094A5AC * (D_1094A5AC + 1) * 4);
    D_1094AC00 = func_10364EB0((D_1094A5AC + 1) * 4);
}
