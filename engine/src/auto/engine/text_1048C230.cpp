#pragma pack(push, 4)
struct FObj1048C230 {
    unsigned char pad0[0x0C];
    double D;
    FObj1048C230& __thiscall func_10421BE0(const FObj1048C230& Other);
    FObj1048C230& __thiscall func_1048C230(const FObj1048C230& Other);
};
#pragma pack(pop)
FObj1048C230& FObj1048C230::func_1048C230(const FObj1048C230& Other) {
    func_10421BE0(Other);
    D = Other.D;
    return *this;
}
