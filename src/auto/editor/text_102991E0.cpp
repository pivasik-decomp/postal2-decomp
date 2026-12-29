__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
extern "C" const char D_102DB060[] = "";
extern "C" const char D_102DB13C[] = "";
extern "C" const char D_102DB070[] = "";
struct S {
    char pad[0x28];
    unsigned int* Bits;
    char pad2[0x8];
    unsigned int NumBits;
    unsigned int Dim;
};
extern "C" unsigned int __fastcall func_102991E0(S* self, int, unsigned int a, unsigned int b) {
    if (a >= self->Dim || b >= self->Dim)
        appFailAssert(D_102DB13C, D_102DB060, 0x62);
    unsigned int idx;
    if (a <= b)
        idx = ((b + 1) * b) / 2 + a;
    else
        idx = ((a + 1) * a) / 2 + b;
    if (idx >= self->NumBits)
        appFailAssert(D_102DB070, D_102DB060, 0x3a);
    return (self->Bits[idx >> 5] & (1u << (idx & 31))) != 0;
}
