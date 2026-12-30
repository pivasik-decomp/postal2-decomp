struct FObj104F1D50 {
    unsigned char pad0[0x3C];
    int P;
    unsigned char pad1[0x18];
    unsigned char T;
    int __thiscall func_104F1D50() const;
};
int FObj104F1D50::func_104F1D50() const {
    return (T == 0 && P) || T == 2 || T == 5 || T == 6 || T == 3;
}
