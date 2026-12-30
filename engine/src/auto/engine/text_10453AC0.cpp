struct FColor {
    unsigned char B, G, R, A;
    int __thiscall func_10453AC0() const;
};
int FColor::func_10453AC0() const {
    return (B + 3 * G + 2 * R) >> 3;
}
