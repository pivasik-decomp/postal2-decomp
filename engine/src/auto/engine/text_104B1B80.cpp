/* Batch 231 - CCallback ctor 0x51b (48 B) */
extern "C" void* D_1065D510;
struct CCallbackBase {
    void* vtbl;
    unsigned char Flags;
    char pad[3];
    int iCallback;
    int a, b, c, d;
};
extern "C" CCallbackBase* __fastcall func_104B1B80(CCallbackBase* self) {
    self->Flags = 0;
    self->vtbl = &D_1065D510;
    self->a = 0;
    self->b = 0;
    self->c = 0;
    self->d = 0;
    self->iCallback = 0x51b;
    return self;
}
