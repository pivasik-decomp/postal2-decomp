// --- repacked from Worker 6 w92 Batch 56 (0x1025ED30) ---
extern "C" { extern const wchar_t D_102BAF48[]; extern const wchar_t D_102C9508[]; }
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct Child {
    char pad[0xa8];
    int bFlag;
};
struct Inner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void Notify(); // 0x90
    char pad[0x28];
    Child** Data; // 0x2c
    int Num;      // 0x30
};
struct S {
    char pad[0x30];
    Inner* pInner; // 0x30
    void __thiscall Check();
};
void __thiscall S::Check() {
    try {
        for (int i = 0; i < pInner->Num; i++) {
            if (pInner->Data[i]->bFlag) {
                return;
            }
        }
        pInner->Notify();
        return;
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_102BAF48, D_102C9508); throw; }
}
