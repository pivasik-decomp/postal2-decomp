
struct S { char pad[0x6E]; unsigned char f6e; unsigned char f6f; };
extern "C" int __fastcall func_10297FD0(S* self, int, int a, int b, unsigned int c) {
    if (a)
        return b || (self->f6e > 0 && !(self->f6f & (unsigned char)(c | 0x21)));
    else
        return b && (self->f6e <= 0 || (self->f6f & (unsigned char)(c | 0x21)));
}
