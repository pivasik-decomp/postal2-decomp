struct FSub10504290 {
    unsigned char pad[0x1830];
    int Val;
};
struct FObj10504290 {
    int pad0[3];
    FSub10504290* Sub;
    int __thiscall func_10504290() const;
};
int FObj10504290::func_10504290() const {
    return Sub ? Sub->Val : 0;
}
