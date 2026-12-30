struct FArr { int Data; int Num; };
struct FIter104E5660 {
    FArr* Arr;
    int Index;
    int __thiscall func_104E5660() const;
};
int FIter104E5660::func_104E5660() const {
    return Index < Arr->Num;
}
