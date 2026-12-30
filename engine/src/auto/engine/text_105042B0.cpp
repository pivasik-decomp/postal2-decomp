struct FSub105042B0 {
    unsigned char pad[0x182C];
    int Val;
};
struct FObj105042B0 {
    int pad0[3];
    FSub105042B0* Sub;
    int __thiscall func_105042B0() const;
};
int FObj105042B0::func_105042B0() const {
    return Sub ? Sub->Val : 0;
}
