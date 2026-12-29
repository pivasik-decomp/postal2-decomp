__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
extern "C" const char D_102DB060[] = "";
extern "C" const char D_102DB070[] = "";
struct S {
    char pad[0x28];
    unsigned int* Bits;
    char pad2[0x8];
    unsigned int NumBits;
};
extern "C" void __fastcall func_10299F20(S* self, int, unsigned int idx, int val) {
    if (idx >= self->NumBits)
        appFailAssert(D_102DB070, D_102DB060, 0x3f);
    if (val)
        self->Bits[idx >> 5] |= (1u << (idx & 31));
    else
        self->Bits[idx >> 5] &= ~(1u << (idx & 31));
}
