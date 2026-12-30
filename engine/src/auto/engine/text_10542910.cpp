struct FSub { int pad[3]; int Num; };
struct FObj10542910 {
    int pad0;
    FSub* Sub;
    int __thiscall func_10542910() const;
};
int FObj10542910::func_10542910() const {
    return Sub->Num * 6;
}
