struct S { char p0[0xc]; int a; char p1[0x10]; int flag; int p2; int b; };
extern "C" int __fastcall func_10458620(S* self) {
    if (self->flag) return self->a <= self->b ? self->a : self->b;
    return self->a;
}