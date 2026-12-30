extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" {
    extern void* _D_1066EFCC;
    extern unsigned int _D_10775ADC;
}
#pragma pack(push, 4)
struct S_E1 {
    void* Vtbl;
    unsigned __int64 Id;
    int Arg;
    S_E1* Ctor(int InArg);
};
#pragma pack(pop)
S_E1* S_E1::Ctor(int InArg) {
    Vtbl = &_D_1066EFCC;
    unsigned __int64 q = ((unsigned __int64)_D_10775ADC) << 8; q += 0xE1; _D_10775ADC++; Id = q;
    Arg = InArg;
    return this;
}
