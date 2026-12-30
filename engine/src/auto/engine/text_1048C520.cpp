struct FObj1048C520 {
    unsigned char pad0[0x454];
    int X;
    FObj1048C520& __thiscall func_1048C6F0(const FObj1048C520& Other);
    FObj1048C520& __thiscall func_1048C520(const FObj1048C520& Other);
};
FObj1048C520& FObj1048C520::func_1048C520(const FObj1048C520& Other) {
    func_1048C6F0(Other);
    X = Other.X;
    return *this;
}
