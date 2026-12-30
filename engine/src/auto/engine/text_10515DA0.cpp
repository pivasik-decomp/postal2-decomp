struct FSub10515DA0 {
    unsigned char pad[0x278];
    unsigned int Flags;
};
struct FObj10515DA0 {
    unsigned char pad[0x268];
    FSub10515DA0* Sub;
    int __thiscall func_10515DA0() const;
};
int FObj10515DA0::func_10515DA0() const {
    return Sub && (Sub->Flags & 1);
}
