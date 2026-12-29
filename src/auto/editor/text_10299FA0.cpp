__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
extern "C" {
    extern const char D_102DB060[];
    extern const char D_102DB13C[];
}
struct S {
    char pad[0x38];
    unsigned int Dim;
    void D_1020255E(unsigned int, int);
};
extern "C" void __fastcall func_10299FA0(S* self, int, unsigned int a, unsigned int b, int val) {
    if (a >= self->Dim || b >= self->Dim)
        appFailAssert(D_102DB13C, D_102DB060, 0x67);
    self->D_1020255E((a <= b) ? (((b + 1) * b) / 2 + a) : (((a + 1) * a) / 2 + b), val);
}
