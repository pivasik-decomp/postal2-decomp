__forceinline int Clamp(int* v, int lo, int hi, unsigned char clamp) {
    if (*v < lo) { if (!clamp) return 0x80070057; *v = lo; }
    else if (*v > hi) { if (!clamp) return 0x80070057; *v = hi; }
    return 0;
}
struct S {
    int f0;
    char pad_4[0x3c];
    int f_val;
    char pad_44[0xa4];
    int f_extra;
    int func_10060520(int val, unsigned char clamp);
};
int S::func_10060520(int val, unsigned char clamp) {
    if (Clamp(&val, -10000, 0, clamp) < 0) return 0x80070057;
    if (f_val != val) {
        f_extra = val;
        f_val = val;
        f0 |= 0x200;
    }
    return 0;
}