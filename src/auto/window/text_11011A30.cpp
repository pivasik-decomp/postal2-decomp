struct S {
    void* vtbl; char pad[0x3c]; int f40; void* f44; int f48, f4c; void* f50; int f54, f58;
    void D_11001505(int, int, void*);
};
extern "C" void* D_11075C94;
extern "C" void* D_1104E094[];
extern "C" void* D_1104B7D8[];
extern "C" S* __fastcall func_11011A30(S* self, int, int a, int b, void* c) {
    self->D_11001505(a, b, c ? c : D_11075C94);
    self->vtbl = D_1104E094;
    self->f40 = 0;
    self->f44 = D_1104B7D8;
    self->f48 = 0;
    self->f4c = 0;
    self->f50 = D_1104B7D8;
    self->f54 = 0;
    self->f58 = 0;
    return self;
}
