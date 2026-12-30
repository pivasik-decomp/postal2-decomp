extern "C" {
    extern void* _D_1066ED60;
    extern unsigned int _D_10775ADC;
}
#pragma pack(push, 4)
struct S_E0 {
    void* Vtbl;
    unsigned __int64 Id;
    int Arg;
    S_E0* Ctor(int InArg);
};
#pragma pack(pop)
S_E0* S_E0::Ctor(int InArg) {
    Vtbl = &_D_1066ED60;
    unsigned __int64 q = ((unsigned __int64)_D_10775ADC) << 8;
    q += 0xE0;
    _D_10775ADC++;
    Id = q;
    Arg = InArg;
    return this;
}
