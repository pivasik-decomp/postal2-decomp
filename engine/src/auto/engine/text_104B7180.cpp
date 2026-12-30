struct CallResult_104B7180 {
    void* vtbl;
    int flags;
    int pad;
    unsigned long long hCall;
    void* pObj;
    void (__thiscall *fn)(void*, void*, bool);
    void __thiscall Run(void* pvParam) {
        hCall = 0;
        fn(pObj, pvParam, false);
    }
};
void __declspec(dllexport) force_emit_104B7180(CallResult_104B7180* p, void* a) {
    p->Run(a);
}
