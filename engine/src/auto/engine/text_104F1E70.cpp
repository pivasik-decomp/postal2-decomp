/* Engine Shard B Wave 2 - 100.0% match */
extern "C" void* D_10650608;
struct Obj {
    void* vtbl;
    char pad[0x24];
    int f28, f2c, f30, f34, f38, f3c, f40, f44, f48;
};
extern "C" Obj* __fastcall func_104F1E70(Obj* self, int edx) {
    self->vtbl = &D_10650608;
    self->f28 = 0;
    self->f44 = 0;
    self->f48 = 0;
    self->f40 = 0;
    self->f3c = 0;
    self->f38 = 0;
    self->f34 = 0;
    self->f30 = 0;
    self->f2c = 0;
    return self;
}
