struct FArr { int Data; int Num; };
struct FIter1055B390 {
    FArr* Arr;
    int Index;
    int __thiscall func_1055B390() const;
};
int FIter1055B390::func_1055B390() const {
    return Index < Arr->Num;
}
