struct FItem68 { unsigned char b[68]; };
struct FObj104E5680 {
    FItem68** Arr;
    int Idx;
    FItem68* __thiscall func_104E5680() const;
};
FItem68* FObj104E5680::func_104E5680() const {
    return &(*Arr)[Idx];
}
