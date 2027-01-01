// --- repacked from src/auto/window/w84_11021C60.cpp (0x11021C60) ---
struct __declspec(dllimport) UObject { void SetFlags(unsigned long f); };
struct Sub { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void Notify(int a, int b, int c); };
struct Holder { char pad[0x3c]; Sub* s; };
struct WObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual int GetVal(Holder* h, int z);
    char pad[0x48]; UObject* Obj;
    void Call(Holder* h, int a);
};
void WObj::Call(Holder* h, int a) { try { h->s->Notify(a, GetVal(h, 0), 1); Obj->SetFlags(0x20); } catch (wchar_t* Err) { throw Err; } }
