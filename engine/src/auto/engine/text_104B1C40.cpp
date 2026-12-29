/* Batch 232 - CCallback ctor 0x524 (48 B) */
extern "C" void* D_1065D574;
struct CCallbackBase {
    void* vtbl;
    unsigned char Flags;
    char pad[3];
    int iCallback;
    int a, b, c, d;
};
extern "C" CCallbackBase* __fastcall func_104B1C40(CCallbackBase* self) {
    self->Flags = 0;
    self->vtbl = &D_1065D574;
    self->a = 0;
    self->b = 0;
    self->c = 0;
    self->d = 0;
    self->iCallback = 0x524;
    return self;
}
