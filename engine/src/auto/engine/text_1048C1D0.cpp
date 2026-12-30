struct FObj1048C1D0 {
    unsigned char pad0[0x10];
    int A;
    FObj1048C1D0& __thiscall func_1048C120(const FObj1048C1D0& Other);
    void __thiscall func_104986B0();
    FObj1048C1D0& __thiscall func_1048C1D0(const FObj1048C1D0& Other);
};
FObj1048C1D0& FObj1048C1D0::func_1048C1D0(const FObj1048C1D0& Other) {
    func_1048C120(Other);
    A = Other.A;
    func_104986B0();
    return *this;
}
