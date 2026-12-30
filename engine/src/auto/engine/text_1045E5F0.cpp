struct FObj1045E5F0 {
    int Data;
    int Num;
    int __thiscall func_1045E5F0(int Idx) const;
};
int FObj1045E5F0::func_1045E5F0(int Idx) const {
    return Data + (Num - Idx) - 1;
}
