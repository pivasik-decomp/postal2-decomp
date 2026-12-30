extern "C" {
    extern void* _D_1065FC28;
    extern unsigned int _D_10775ADC;
}
#pragma pack(push, 4)
struct S_E2 {
    void* Vtbl;
    int Arg;
    unsigned __int64 Id;
    S_E2* Ctor(int InArg);
};
#pragma pack(pop)
S_E2* S_E2::Ctor(int InArg) {
    Arg = InArg;
    Vtbl = &_D_1065FC28;
    unsigned __int64 q = ((unsigned __int64)_D_10775ADC) << 8;
    q += 0xE2;
    _D_10775ADC++;
    Id = q;
    return this;
}
