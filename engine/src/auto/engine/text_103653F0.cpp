// --- repacked from src/auto/engine/func_10365C30.c (0x10365C30) ---
extern int D_1094A564;
extern int D_1094A3E4;
extern int D_1094A418;
extern int D_1094A588;
extern int D_1094A43C;
extern int D_1094A1A4;
extern int D_1094AB2C;
extern void func_10366E50(int);
extern void func_10366D80(int);
extern void func_10366070(int, int);
extern int func_103731E0(int, int *);

void func_10365C30(void) {
    int dummy;
    if (D_1094A564 != 0)
        return;
    if (D_1094A588 | D_1094A418 | D_1094A3E4) {
        func_10366E50(D_1094AB2C);
        func_10366D80(D_1094AB2C);
        func_10366070(D_1094AB2C, 0);
        return;
    }
    if (D_1094A43C != 0)
        return;
    if (func_103731E0(D_1094A1A4, &dummy)) {
        func_10366D80(D_1094AB2C);
        func_10366070(D_1094AB2C, 0);
    }
}
