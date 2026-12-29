typedef unsigned char BYTE;
struct UObject;
struct FFrame;
typedef void (__thiscall* Native)(UObject*, FFrame&, void*);
extern "C" int D_1023E680;
extern "C" int D_1023D098;
extern "C" Native D_1023CC98[0xFF];
extern "C" void D_101019B5(UObject*, FFrame&, void*);
BYTE __cdecl func_10156600(int iCast, const Native& Func) {
    if (!D_1023E680) {
        D_1023E680 = 1;
        for (int i = 0; i < 0xFF; i++)
            D_1023CC98[i] = (Native)&D_101019B5;
    }
    if (iCast != -1) {
        if (iCast < 0 || (unsigned int)iCast > 0xFF || D_1023CC98[iCast] != (Native)&D_101019B5)
            D_1023D098 = iCast;
        D_1023CC98[iCast] = Func;
    }
    return 0;
}
