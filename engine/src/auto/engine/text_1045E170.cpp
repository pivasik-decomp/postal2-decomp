struct FSub1045E170 {
    unsigned char pad[0x404];
    int Kind;
};
struct FObj1045E170 {
    unsigned char pad[0x30];
    FSub1045E170* Sub;
    int __thiscall func_1045E170() const;
};
int FObj1045E170::func_1045E170() const {
    return Sub && Sub->Kind == 8;
}
