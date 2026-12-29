
extern __declspec(dllimport) int GUnicodeOS;
extern "C" {
    unsigned long D_1092B91C;
    __declspec(dllimport) int __stdcall PostThreadMessageW(unsigned long, unsigned int, unsigned int, long);
    __declspec(dllimport) int __stdcall PostThreadMessageA(unsigned long, unsigned int, unsigned int, long);
}
extern "C" void __cdecl FinishSplashAF00() {
    if (D_1092B91C) {
        GUnicodeOS
            ? PostThreadMessageW(D_1092B91C, 0x12, 0, 0)
            : PostThreadMessageA(D_1092B91C, 0x12, 0, 0);
    }
}
