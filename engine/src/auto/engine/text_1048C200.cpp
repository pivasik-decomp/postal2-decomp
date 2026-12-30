struct FObj1048C200 {
    unsigned char pad0[0x10];
    int A;
    FObj1048C200& __thiscall func_1048C120(const FObj1048C200& Other);
    void __thiscall func_104986B0();
    FObj1048C200& __thiscall func_1048C200(const FObj1048C200& Other);
};
FObj1048C200& FObj1048C200::func_1048C200(const FObj1048C200& Other) {
    func_1048C120(Other);
    A = Other.A;
    func_104986B0();
    return *this;
}
