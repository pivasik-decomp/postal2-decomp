extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
extern "C" int D_1093A6A8;
extern "C" unsigned int* D_1093A504;
struct InnerV {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34();
    virtual void Call8c(void* Arg, void* Param);
};
struct Obj1058ADC0 {
    char pad00[0x18];
    InnerV* Inner;
    int pad1c;
    void* Param20;
    void func_1058ADC0(void* Arg);
};
void Obj1058ADC0::func_1058ADC0(void* Arg) {
    unsigned int Start = (unsigned int)__rdtsc();
    Inner->Call8c(Arg, Param20);
    unsigned int& Stat = D_1093A504[D_1093A6A8];
    Stat += (unsigned int)__rdtsc() - Start;
}
