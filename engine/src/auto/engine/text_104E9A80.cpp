struct FArr { int Data; int Num; };
struct FIter104E9A80 {
    int pad0;
    FArr* Arr;
    int Index;
    int __thiscall func_104E9A80() const;
};
int FIter104E9A80::func_104E9A80() const {
    return Index < Arr->Num;
}
