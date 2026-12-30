struct CB_104B7360 {
    void* vtbl;
    int flags;
    int pad;
    void* pObj;
    void (__thiscall *fn)(void*, void*);
    void __thiscall Run(void* pvParam) {
        fn(pObj, pvParam);
    }
};
void force_104B7360(CB_104B7360* p, void* a) { p->Run(a); }
