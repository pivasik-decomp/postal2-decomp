typedef void (__cdecl *_PVFV)(void);
extern _PVFV __xc_a[];
extern _PVFV __xc_z[];

void __cdecl my_initterm() {
    _PVFV* pf = __xc_a;
    _PVFV* end = __xc_z;
    while (pf < end) {
        if (*pf != 0)
            (**pf)();
        pf++;
    }
}
