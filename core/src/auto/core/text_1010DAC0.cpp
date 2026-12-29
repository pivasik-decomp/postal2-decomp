struct UObject;
struct FFrame;
typedef void (__thiscall* Native)(UObject*, FFrame&, void*);
extern "C" int D_1023E680;
extern "C" int D_1023D098;
extern "C" Native D_1023CC98[0xFF];
extern "C" Native D_1023CDD0;
extern "C" Native D_101F228C;
extern "C" void D_101019B5(UObject*, FFrame&, void*);
void __cdecl func_1010DAC0() {
    if (!D_1023E680) {
        D_1023E680 = 1;
        for (int i = 0; i < 0xFF; i++)
            D_1023CC98[i] = (Native)&D_101019B5;
    }
    if (D_1023CDD0 != (Native)&D_101019B5)
        D_1023D098 = 0x4E;
    D_1023CDD0 = D_101F228C;
}
