/* Batch 232 - CCallback ctor 0xd4c (48 B) */
extern "C" void* D_1065D59C;
struct CCallbackBase {
    void* vtbl;
    unsigned char Flags;
    char pad[3];
    int iCallback;
    int a, b, c, d;
};
extern "C" CCallbackBase* __fastcall func_104B1CC0(CCallbackBase* self) {
    self->Flags = 0;
    self->vtbl = &D_1065D59C;
    self->a = 0;
    self->b = 0;
    self->c = 0;
    self->d = 0;
    self->iCallback = 0xd4c;
    return self;
}
