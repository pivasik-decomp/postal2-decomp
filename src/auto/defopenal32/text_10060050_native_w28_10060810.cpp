__forceinline int Clamp(int* v, int lo, int hi, int clamp) {
    if (*v < lo) { if (!clamp) return 0x80070057; *v = lo; }
    else if (*v > hi) { if (!clamp) return 0x80070057; *v = hi; }
    return 0;
}
struct S {
    int f0;
    char pad_4[0x54];
    int f_val;
    char pad_5c[0x1fc];
    int f_flag;
    char pad_25c[0xc];
    int f_raw;
    int func_10060810(int val, int clamp);
};
int S::func_10060810(int val, int clamp) {
    if (Clamp(&val, -10000, 1000, clamp) < 0) return 0x80070057;
    f_raw = val;
    if (val <= -8000)
        val = -8000;
    if (val != f_val) {
        f_val = val;
        f_flag |= 0x200;
    }
    return 0;
}