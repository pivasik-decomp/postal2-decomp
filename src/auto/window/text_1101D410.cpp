// --- repacked from Worker 6 w92 Batch 47 (0x1101D410) ---
extern "C" {
    extern const wchar_t D_1104B774[];
    extern const char D_1105C0C4[];
    void __stdcall func_1103DB1C(void*, const void*);
}
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);

extern "C" const wchar_t D_1104ED40[];
struct FArray {
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};
struct Elem { virtual void v0(); virtual void __thiscall Del(int); };
struct Owner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void* v58();
};
struct Tgt {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(int);
};
struct W1D410 {
    int pad; Owner* Own; Tgt* Target; int pad2[4]; int Cur; FArray Items;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    void __thiscall Clear(int a);
};
void __thiscall W1D410::Clear(int a) {
    try {
        for (int i = 0; i < Items.ArrayNum; i++) {
            Elem* e = ((Elem**)Items.Data)[i];
            if (e) e->Del(1);
        }
        FArray* p = &Items;
        p->Empty(4, 0);
        Cur = 0;
        v10();
        if (Target && Target != Own->v58()) {
            Target->v12(a);
        }
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_1104B774, D_1104ED40); throw; }
}
