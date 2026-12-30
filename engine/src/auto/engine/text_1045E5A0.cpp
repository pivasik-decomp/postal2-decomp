extern "C" char D_10640510[];
extern "C" char D_10650A64[];
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct FObj1045E5A0 {
    int Data;
    int Num;
    int __thiscall func_1045E5A0(int i) const;
};
int FObj1045E5A0::func_1045E5A0(int i) const {
    if (i >= Num)
        appFailAssert(D_10650A64, D_10640510, 0x1A5);
    return Data + (Num - 1 - i);
}
