__forceinline int Clamp(int* v, int lo, int hi, unsigned char clamp) {
    if (*v < lo) { if (!clamp) return 0x80070057; *v = lo; }
    else if (*v > hi) { if (!clamp) return 0x80070057; *v = hi; }
    return 0;
}
struct S {
    int f0;
    char pad_4[0xc];
    int f_val;
    int func_100600E0(int val, unsigned char clamp);
};
int S::func_100600E0(int val, unsigned char clamp) {
    if (Clamp(&val, -10000, 1000, clamp) < 0) return 0x80070057;
    if (f_val != val) {
        f_val = val;
        f0 |= 0x10000;
    }
    return 0;
}