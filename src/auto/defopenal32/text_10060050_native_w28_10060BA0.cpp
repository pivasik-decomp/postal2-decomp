__forceinline int Clamp(int* v, int lo, int hi, int clamp) {
    if (*v < lo) { if (!clamp) return 0x80070057; *v = lo; }
    else if (*v > hi) { if (!clamp) return 0x80070057; *v = hi; }
    return 0;
}
struct S {
    int f0;
    char pad_4[0x7c];
    int f_val;
    char pad_84[0x1d4];
    int f_flag;
    int func_10060BA0(int val, int clamp);
};
int S::func_10060BA0(int val, int clamp) {
    if (Clamp(&val, -10000, 0, clamp) < 0) return 0x80070057;
    if (val != f_val) {
        f_val = val;
        f_flag |= 0x400;
    }
    return 0;
}