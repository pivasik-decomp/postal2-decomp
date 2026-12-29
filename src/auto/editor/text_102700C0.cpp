struct S {
    int f00, f04, f08, f0c, f10;
    float f14, f18;
};
extern "C" int __cdecl func_102700C0(const S* a, const S* b) {
    if (a->f10 > b->f10) return 1;
    if (a->f10 < b->f10) return -1;
    if (a->f08 > b->f08) return 1;
    if (a->f08 < b->f08) return -1;
    if (a->f14 > b->f14) return 1;
    if (a->f14 < b->f14) return -1;
    if (a->f18 > b->f18) return 1;
    if (a->f18 < b->f18) return -1;
    return 0;
}
