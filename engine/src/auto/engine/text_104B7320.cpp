struct CB_104B7320 {
    void* vtbl;
    int flags;
    int pad;
    void* pObj;
    void (__thiscall *fn)(void*, void*);
    void __thiscall Run(void* pvParam) {
        fn(pObj, pvParam);
    }
};
void force_104B7320(CB_104B7320* p, void* a) { p->Run(a); }
