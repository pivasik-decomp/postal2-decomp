struct CB_104B73A0 {
    virtual void pad();
    virtual void Run(void* pvParam);
    void RunEx(void* pvParam, bool bIOFailure, unsigned long long hCall) {
        Run(pvParam);
    }
};
void force_104B73A0(CB_104B73A0* p, void* a, bool b, unsigned long long c) { p->RunEx(a, b, c); }
