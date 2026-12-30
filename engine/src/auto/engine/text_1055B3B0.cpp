struct FArr { int* Data; };
struct FIter1055B3B0 {
    FArr* Arr;
    int Idx;
    int* __thiscall func_1055B3B0() const;
};
int* FIter1055B3B0::func_1055B3B0() const {
    return &Arr->Data[Idx];
}
