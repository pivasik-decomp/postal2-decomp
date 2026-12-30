struct S10457880 {
    char pad0[0x270]; int Stride; char pad1[0x64]; int* Bits;
    int func_10457880(int X, int Y);
};
int S10457880::func_10457880(int X, int Y) {
    int i = Y * Stride + X;
    return (Bits[i >> 5] & (1 << (i & 31))) != 0;
}
