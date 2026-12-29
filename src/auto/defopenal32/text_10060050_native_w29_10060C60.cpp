__forceinline int ClampFlags(int* v, int mask, int clamp) {
    if (*v & ~mask) { if (!clamp) return 0x80070057; *v &= mask; }
    return 0;
}
struct S {
    int f0;
    char pad_4[0x84];
    int f_val;
    char pad_8c[0x1cc];
    int f_flag;
    int func_10060C60(int val, int clamp);
};
int S::func_10060C60(int val, int clamp) {
    if (ClampFlags(&val, 7, clamp) < 0) return 0x80070057;
    if (val != f_val) {
        f_val = val;
        f_flag |= 0x200;
    }
    return 0;
}