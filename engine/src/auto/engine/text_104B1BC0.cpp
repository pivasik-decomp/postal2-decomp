struct CCallbackBase_104B1BC0 {
    virtual void Run(void* pvParam) = 0;
    unsigned char m_nCallbackFlags;
    int m_iCallback;
    CCallbackBase_104B1BC0() : m_nCallbackFlags(0), m_iCallback(0) {}
};
struct CCallResult_104B1BC0 : public CCallbackBase_104B1BC0 {
    unsigned long long m_hAPICall;
    void* m_pObj;
    void* m_Func;
    CCallResult_104B1BC0() : m_hAPICall(0), m_pObj(0), m_Func(0) { m_iCallback = 0x526; }
    virtual void Run(void* pvParam) {}
};
CCallResult_104B1BC0* force_emit_104B1BC0() { return new CCallResult_104B1BC0(); }
