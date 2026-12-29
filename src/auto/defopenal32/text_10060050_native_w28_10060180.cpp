__forceinline int Clamp(int* v, int lo, int hi, unsigned char clamp) {
    if (*v < lo) { if (!clamp) return 0x80070057; *v = lo; }
    else if (*v > hi) { if (!clamp) return 0x80070057; *v = hi; }
    return 0;
}
struct S {
    int f0;
    char pad_4[0x14];
    int f_val;
    int func_10060180(int val, unsigned char clamp);
};
int S::func_10060180(int val, unsigned char clamp) {
    if (Clamp(&val, -10000, 1000, clamp) < 0) return 0x80070057;
    if (f_val != val) {
        f_val = val;
        f0 |= 0x20000;
    }
    return 0;
}