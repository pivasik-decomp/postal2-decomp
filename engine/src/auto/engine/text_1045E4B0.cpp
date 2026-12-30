struct FSub1045E4B0 {
    unsigned char pad[0x404];
    int Kind;
};
struct FObj1045E4B0 {
    unsigned char pad[0x30];
    FSub1045E4B0* Sub;
    int __thiscall func_1045E4B0() const;
};
int FObj1045E4B0::func_1045E4B0() const {
    return Sub && Sub->Kind == 13;
}
