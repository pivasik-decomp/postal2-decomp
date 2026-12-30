struct S10469350 {
    char pad0[0x9c]; int ElemSize;
    char pad1[0x94]; int Base; int Stride;
    int func_10469350(int x, int y) const;
};
int S10469350::func_10469350(int x, int y) const {
    return Base + (y * Stride + x) * ElemSize;
}
