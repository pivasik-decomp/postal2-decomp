// --- repacked from src/auto/engine/w8_func_1033D660.c (0x1033D660) ---
extern "C" {
extern int D_10684A50;
extern void (__stdcall *D_10757760)(void *p);
struct Obj { int *vtbl; int pad[8]; void *buf; };
void __fastcall func_1033D660(struct Obj *self)
{
    self->vtbl = &D_10684A50;
    if (self->buf)
        D_10757760(self->buf);
}
}

// --- repacked from src/auto/engine/w9_1033D680_cpp.cpp (0x1033D680) ---
extern "C" {
extern void (__stdcall *D_10757760)(void *p);
extern void __stdcall func_103A7850(void *p);
}
struct ObjD680 {
    char pad[8];
    void *fc;
    void *f10;
    void *f14;
    char pad2[0x14];
    void *f2c;
    virtual void destroy(int flags);
};
extern "C" void __fastcall func_1033D680(ObjD680 *self, int dummy) {
    D_10757760(self->f10);
    D_10757760(self->fc);
    D_10757760(self->f14);
    func_103A7850(self->f2c);
    self->destroy(0);
    D_10757760(self);
}
