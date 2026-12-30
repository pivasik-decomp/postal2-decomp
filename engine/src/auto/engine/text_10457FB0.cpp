struct FSub10457FB0 {
    unsigned char pad[0x54];
    int Val;
};
struct FObj10457FB0 {
    int pad0;
    int Flag;
    unsigned char pad1[0x48];
    FSub10457FB0* Sub;
    unsigned char pad2[0x28];
    int Alt;
    int __thiscall func_10457FB0() const;
};
int FObj10457FB0::func_10457FB0() const {
    return Flag ? Sub->Val : Alt;
}
