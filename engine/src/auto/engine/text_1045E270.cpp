struct FObj1045E270 {
    unsigned char pad0[0x80];
    int A;
    unsigned char pad1[0x1C];
    int B;
    int __thiscall func_1045E270(int X) const;
};
int FObj1045E270::func_1045E270(int X) const {
    if (B != A)
        return B == X;
    return 1;
}
