__forceinline int ClampFlags(int* v, int mask, unsigned char clamp) {
    if (*v & ~mask) { if (!clamp) return 0x80070057; *v &= mask; }
    return 0;
}
struct S {
    int f0;
    char pad_4[0x50];
    int f_val;
    char pad_58[0x98];
    int f_extra;
    int func_100606D0(int val, unsigned char clamp);
};
int S::func_100606D0(int val, unsigned char clamp) {
    if (ClampFlags(&val, 7, clamp) < 0) return 0x80070057;
    if (f_val != val) {
        f_extra = val;
        f_val = val;
        f0 |= 0x1000;
    }
    return 0;
}