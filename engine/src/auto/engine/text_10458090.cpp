struct FObj10458090 {
    unsigned char pad[0x60];
    int Width;
    int __thiscall func_10458090(int X, int Y) const;
};
int FObj10458090::func_10458090(int X, int Y) const {
    return (Width + 1) * Y + X;
}
