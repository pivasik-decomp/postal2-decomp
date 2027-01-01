// --- repacked from src/auto/window/w137_11014870.cpp (0x11014870) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct WItem {
    void* vtbl;
    void* f04;
    void* f08;
    WItem* Parent;
    int f10;
    int bExpanded;
};
struct WList {
    int FindItem(WItem* Item);
    int GetCount();
    void Remove(int Index);
};
struct WOwner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v_f0();
    virtual void v_f4(int bFlag);
    char pad[0x40];
    WList List;
    WItem* GetItem(int i);
};
struct W_11014870 {
    void* vtbl;
    void* f04;
    WOwner* Owner;
    void* f0c;
    int f10;
    int bExpanded;
    void Collapse();
};
void W_11014870::Collapse() {
    guard(W_11014870::Collapse);
    Owner->v_f4(0);
    int idx = Owner->List.FindItem((WItem*)this);
    int n = Owner->List.GetCount();
    while (idx + 1 < n) {
        WItem* It = Owner->GetItem(idx + 1);
        WItem* P = It->Parent;
        while (P && P != (WItem*)this) {
            P = P->Parent;
        }
        if (!P) break;
        It->bExpanded = 0;
        Owner->List.Remove(idx + 1);
        n--;
    }
    bExpanded = 0;
    Owner->v_f0();
    unguard;
}
