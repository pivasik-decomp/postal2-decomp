// --- repacked from src/auto/window/w130_11018C90.cpp (0x11018C90) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
void SortItems_11018C90(int*, int);
struct Arr_11018C90 {
    void A(int);
    void B(void*, int);
};
struct W_11018C90;
struct Owner_11018C90 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual W_11018C90* v58();
    virtual void v59();
    virtual void v60();
    virtual void v61(int);
    char pad[0x40];
    Arr_11018C90 Arr;
};
struct W_11018C90 {
    int f0; int f4;
    Owner_11018C90* Owner;
    int f0c; int f10;
    int Expanded;
    int HasChildren;
    char pad[0x14];
    int* Data;
    int Num;
    void fn_11018C90();
};
void W_11018C90::fn_11018C90() {
    guard(W_11018C90::fn_11018C90);
    if (HasChildren)
        SortItems_11018C90(Data, Num);
    if (this == Owner->v58()) {
        for (int i = 0; i < Num; i++)
            Owner->Arr.A(Data[i]);
    } else {
        for (int i = Num - 1; i >= 0; i--)
            Owner->Arr.B(this, Data[i]);
    }
    Owner->v61(0);
    Owner->v60();
    Expanded = 1;
    unguard;
}
