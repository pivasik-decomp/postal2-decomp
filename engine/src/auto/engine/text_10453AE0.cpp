extern "C" {
    extern char D_1064E4D4[];
    extern char D_1064E514[];
    extern char D_1064E528[];
    extern char D_1064E53C[];
}
__declspec(dllimport) void appFailAssert(const char*, const char*, int);
struct Inner453AE0 {
    char pad[0x158];
    int m158;
};
struct Holder453AE0 {
    int m00;
    Inner453AE0* m04;
};
struct S453AE0 {
    char pad[0x2c];
    Holder453AE0* p2c;
    int m30;
};
Inner453AE0* __fastcall func_10453AE0(S453AE0* self, int edx) {
    if (self->m30 < 2)
        appFailAssert(D_1064E514, D_1064E4D4, 0x10d);
    if (!self->p2c->m04)
        appFailAssert(D_1064E528, D_1064E4D4, 0x10e);
    if (!self->p2c->m04->m158)
        appFailAssert(D_1064E53C, D_1064E4D4, 0x10f);
    return self->p2c->m04;
}
