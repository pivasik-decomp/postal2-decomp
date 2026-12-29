extern "C" int D_1023E67C;
extern "C" void D_101019B5();
extern "C" void (*D_10238C98[0x1000])();
extern "C" void __cdecl func_1010B540() {
    if (!D_1023E67C) {
        D_1023E67C = 1;
        for (int i = 0; i < 0x1000; i++)
            D_10238C98[i] = &D_101019B5;
    }
}
