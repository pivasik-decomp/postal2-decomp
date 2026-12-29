
struct Q16 { int a, b, c; void* d; };
struct Q20 {
    int a, b, c; void* d; int e;
    Q20(int x) : a(x), b(0), c(0), d(0), e(0) {}
};
struct FProp { Q16 q; int f10; int f14; char pad[0xA4 - 0x18]; unsigned char val; };
extern "C" void __fastcall func_1028D3D0(FProp* self, int, void* p, unsigned char v) {
    Q20 q(1);
    q.b = 1;
    q.c = 0;
    self->f14 = 3;
    q.d = 0;
    Q16* dst = &self->q;
    *dst = *(Q16*)&q;
    self->f10 = 0; dst->d = p; self->val = v;
}
