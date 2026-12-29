/* Batch 231 - CCallback ctor 0x525 (48 B) */
extern "C" void* D_1065D560;
struct CCallbackBase {
    void* vtbl;
    unsigned char Flags;
    char pad[3];
    int iCallback;
    int a, b, c, d;
};
extern "C" CCallbackBase* __fastcall func_104B1B40(CCallbackBase* self) {
    self->Flags = 0;
    self->vtbl = &D_1065D560;
    self->a = 0;
    self->b = 0;
    self->c = 0;
    self->d = 0;
    self->iCallback = 0x525;
    return self;
}
