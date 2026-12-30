struct S10457D00 {
    char pad0[0x11b4]; int Stride; char pad1[0x98]; int* Bits;
    int func_10457D00(int X, int Y);
};
int S10457D00::func_10457D00(int X, int Y) {
    int i = Y * Stride + X;
    return (Bits[i >> 5] & (1 << (i & 31))) != 0;
}
