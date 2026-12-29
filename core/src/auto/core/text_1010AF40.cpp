struct UObject;
struct FFrame;
typedef void (__thiscall* Native)(UObject*, FFrame&, void*);
extern "C" int D_1023E67C;
extern "C" int D_1023D094;
extern "C" Native D_10238C98[0x1000];
extern "C" Native D_10238E30;
extern "C" Native D_101F2410;
extern "C" void D_101019B5(UObject*, FFrame&, void*);
void __cdecl func_1010AF40() {
    if (!D_1023E67C) {
        D_1023E67C = 1;
        for (int i = 0; i < 0x1000; i++)
            D_10238C98[i] = (Native)&D_101019B5;
    }
    if (D_10238E30 != (Native)&D_101019B5)
        D_1023D094 = 0x66;
    D_10238E30 = D_101F2410;
}
