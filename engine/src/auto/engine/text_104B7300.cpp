struct CB_104B7300 {
    void* vtbl;
    int flags;
    int pad;
    void* pObj;
    void (__thiscall *fn)(void*, void*);
    void __thiscall Run(void* pvParam) {
        fn(pObj, pvParam);
    }
};
void force_104B7300(CB_104B7300* p, void* a) { p->Run(a); }
