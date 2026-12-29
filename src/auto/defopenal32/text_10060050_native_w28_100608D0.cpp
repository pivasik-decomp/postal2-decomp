__forceinline int Clamp(int* v, int lo, int hi, int clamp) {
    if (*v < lo) { if (!clamp) return 0x80070057; *v = lo; }
    else if (*v > hi) { if (!clamp) return 0x80070057; *v = hi; }
    return 0;
}
struct S {
    int f0;
    char pad_4[0x5c];
    int f_val;
    char pad_64[0x1f4];
    int f_flag;
    int func_100608D0(int val, int clamp);
};
int S::func_100608D0(int val, int clamp) {
    if (Clamp(&val, -10000, 1000, clamp) < 0) return 0x80070057;
    if (val != f_val) {
        f_val = val;
        f_flag |= 0x200;
    }
    return 0;
}