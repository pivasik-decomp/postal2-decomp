struct CallResult_104B7230 {
    void* vtbl;
    int flags;
    int pad;
    unsigned long long hCall;
    void* pObj;
    void (__thiscall *fn)(void*, void*, int);
    void __thiscall Run(void* pvParam, bool bIOFailure, unsigned long long hSteamAPICall) {
        if (hSteamAPICall == hCall) {
            hCall = 0;
            ((void (__thiscall *)(void*, void*, bool))fn)(pObj, pvParam, bIOFailure);
        }
    }
};
void __declspec(dllexport) force_emit_104B7230(CallResult_104B7230* p, void* a, bool b, unsigned long long c) {
    p->Run(a, b, c);
}
