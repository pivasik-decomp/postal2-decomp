struct EntryA4 {
    int f00;
    void* f04;
    char pad0[0xc];
    int f14;
    int f18;
    char pad1[0x88];
};
struct InnerF0 {
    char pad[0xf0];
    EntryA4* entries;
};
struct Inner8C {
    char pad[0x8c];
    InnerF0* p8c;
};
struct S10548DB0 {
    int f00;
    Inner8C* p04;
    int* p08;
    EntryA4* func_10548DB0(int idx, int* outA, int* outB);
};
EntryA4* S10548DB0::func_10548DB0(int idx, int* outA, int* outB) {
    EntryA4* e = &p04->p8c->entries[p08[idx]];
    *outA = e->f14;
    *outB = e->f18;
    e->f04 = p04;
    return e;
}
