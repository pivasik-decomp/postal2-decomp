struct CCallbackBase_104B1C00 {
    virtual void Run(void* pvParam) = 0;
    unsigned char m_nCallbackFlags;
    int m_iCallback;
    CCallbackBase_104B1C00() : m_nCallbackFlags(0), m_iCallback(0) {}
};
struct CCallResult_104B1C00 : public CCallbackBase_104B1C00 {
    unsigned long long m_hAPICall;
    void* m_pObj;
    void* m_Func;
    CCallResult_104B1C00() : m_hAPICall(0), m_pObj(0), m_Func(0) { m_iCallback = 0x51d; }
    virtual void Run(void* pvParam) {}
};
CCallResult_104B1C00* force_emit_104B1C00() { return new CCallResult_104B1C00(); }
