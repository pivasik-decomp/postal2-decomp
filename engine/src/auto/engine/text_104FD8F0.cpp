extern "C" {
    void __fastcall func_104321C0(void*, int, const void*);
}
struct S {
    char pad[0x1b8];
    int m0, m1, m2, m3, m4, m5, m6;
};
S* __fastcall func_104FD8F0(S* self, int edx, const S* other) {
    ((void (__thiscall*)(void*, const void*))func_104321C0)(self, other);
    self->m0 = other->m0;
    self->m1 = other->m1;
    self->m2 = other->m2;
    self->m3 = other->m3;
    self->m4 = other->m4;
    self->m5 = other->m5;
    self->m6 = other->m6;
    return self;
}
