extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)

extern "C" {
    extern unsigned int D_1093A6A8;
    extern unsigned int D_1093A504[];
}

class FInner1058ADC0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34();
    virtual void DoWork(int Arg, int Param);
};

class FObj1058ADC0 {
public:
    char pad0[0x18];
    FInner1058ADC0* Inner;
    int pad1c;
    int Param;
    void __thiscall TimedCall(int Arg);
};

void __thiscall FObj1058ADC0::TimedCall(int Arg) {
    unsigned int Start = (unsigned int)__rdtsc();
    Inner->DoWork(Arg, Param);
    D_1093A504[D_1093A6A8] += (unsigned int)__rdtsc() - Start;
}
