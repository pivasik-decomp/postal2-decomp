struct UFireTex {
    void* vtbl;
    char pad04[0xD5];
    unsigned char fD9;
    char padDA[0x1E];
    int fF8;
    int fFC;
    int f100;
    int f104;
    char pad108[0x404];
    unsigned char f50C;
    void Init();
    static void* Vtbl[];
};

extern "C" void __cdecl func_105087E0(UFireTex* p) {
    if (p) {
        p->Init();
        p->vtbl = UFireTex::Vtbl;
        p->fF8 = 0;
        p->fFC = 0;
        p->f100 = 0;
        p->f104 = -1;
        p->fD9 = 0;
        p->f50C = 1;
    }
}
