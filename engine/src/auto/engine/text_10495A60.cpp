struct FLeaf {
    unsigned char pad[0x2C];
    int Val;
};
struct FMid {
    unsigned char pad[0x40];
    FLeaf* Leaf;
};
struct FObj10495A60 {
    unsigned char pad0[0x84];
    FMid* Mid;
    unsigned char pad1[0x158 - 0x88];
    int Cached;
    int __thiscall func_10495A60() const;
};
int FObj10495A60::func_10495A60() const {
    if (Cached)
        return Cached;
    if (Mid->Leaf)
        return Mid->Leaf->Val;
    return 0;
}
