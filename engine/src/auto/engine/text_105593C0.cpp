struct S105593C0 {
    char pad[0x2b4];
    unsigned int b0 : 1;
};
extern "C" float __cdecl func_105593C0(S105593C0* p) {
    if (p->b0) return 1.0f;
    return 0.0f;
}
