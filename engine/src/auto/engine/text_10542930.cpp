struct FSub { int pad[3]; int Num; };
struct FObj10542930 {
    int pad[3];
    FSub* Sub;
    int __thiscall func_10542930() const;
};
int FObj10542930::func_10542930() const {
    return Sub->Num * 36;
}
