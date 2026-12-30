struct S10458730 {
    char pad0[0x11b4]; int Stride; char pad1[0x8c]; int* Bits;
    int func_10458730(int X, int Y);
};
int S10458730::func_10458730(int X, int Y) {
    int i = Y * Stride + X;
    return (Bits[i >> 5] & (1 << (i & 31))) != 0;
}
