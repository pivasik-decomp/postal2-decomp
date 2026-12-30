/* Engine Shard B Wave 2 - 100.0% match */
extern "C" void* D_1066ED10;
extern "C" unsigned int D_10775ADC;
struct Obj {
    void* vtbl;
    int arg;
    unsigned __int64 id;
    int flag;
};
extern "C" Obj* __fastcall func_10541DC0(Obj* self, int edx, int arg) {
    self->arg = arg;
    self->vtbl = &D_1066ED10;
    unsigned int n = D_10775ADC;
    unsigned __int64 id = ((unsigned __int64)n << 8) + 0xe2;
    D_10775ADC = n + 1;
    self->id = id;
    self->flag = 0x7fff;
    return self;
}
