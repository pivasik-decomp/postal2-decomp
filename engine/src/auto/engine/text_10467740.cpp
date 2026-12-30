extern "C" char D_106509CC[];
extern "C" char D_10650A14[];
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct FSub10467740 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual int v80(int, int, int, int);
};
struct FObj10467740 {
    int __thiscall func_10467740(FSub10467740* Sub, int A, int B, int C, int D, int E);
};
int FObj10467740::func_10467740(FSub10467740* Sub, int A, int B, int C, int D, int E) {
    if (!Sub->v80(16, A, B, 1))
        appFailAssert(D_10650A14, D_106509CC, 0x6F);
    return 1;
}
