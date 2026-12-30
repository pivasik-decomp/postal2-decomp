struct S { char p0[0x28]; int a; char p1[0xc]; int b; };
extern "C" int __fastcall func_104F1640(S* self) {
    return self->a != 0 || self->b != 0;
}