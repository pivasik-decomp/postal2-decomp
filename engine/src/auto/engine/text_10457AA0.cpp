struct FOut10457AA0 { int Kind; int Ptr; };
struct FObj10457AA0 {
    int pad0[4];
    int Base;
    int __thiscall func_10457AA0(FOut10457AA0* Out) const;
};
int FObj10457AA0::func_10457AA0(FOut10457AA0* Out) const {
    Out->Kind = 2;
    Out->Ptr = Base + 4;
    return 1;
}
