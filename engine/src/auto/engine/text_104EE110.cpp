struct FEntry12 {
    int a; int b; int Val;
};
struct FObj104EE110 {
    int pad0;
    FEntry12** Arr;
    int Idx;
    int* __thiscall func_104EE110() const;
};
int* FObj104EE110::func_104EE110() const {
    return &(*Arr)[Idx].Val;
}
