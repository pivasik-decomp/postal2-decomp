struct UObject;
struct FFrame;
typedef void (__thiscall* Native)(UObject*, FFrame&, void*);
extern "C" int D_1023E680;
extern "C" int D_1023D098;
extern "C" Native D_1023CC98[0xFF];
extern "C" Native D_1023CD7C;
extern "C" Native D_101F22F0;
extern "C" void D_101019B5(UObject*, FFrame&, void*);
void __cdecl func_1010D400() {
    if (!D_1023E680) {
        D_1023E680 = 1;
        for (int i = 0; i < 0xFF; i++)
            D_1023CC98[i] = (Native)&D_101019B5;
    }
    if (D_1023CD7C != (Native)&D_101019B5)
        D_1023D098 = 0x39;
    D_1023CD7C = D_101F22F0;
}
