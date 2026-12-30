struct FSub { int pad[3]; int Num; };
struct FObj10542920 {
    int pad[3];
    FSub* Sub;
    int __thiscall func_10542920() const;
};
int FObj10542920::func_10542920() const {
    return Sub->Num * 96;
}
