typedef unsigned char BYTE;
struct UObject;
struct FFrame;
typedef void (__thiscall* Native)(UObject*, FFrame&, void*);
extern "C" int D_1023E67C;
extern "C" int D_1023D094;
extern "C" Native D_10238C98[0x1000];
extern "C" void D_101019B5(UObject*, FFrame&, void*);
BYTE __cdecl func_10156680(int iNative, const Native& Func) {
    if (!D_1023E67C) {
        D_1023E67C = 1;
        for (int i = 0; i < 0x1000; i++)
            D_10238C98[i] = (Native)&D_101019B5;
    }
    if (iNative != -1) {
        if (iNative < 0 || (unsigned int)iNative > 0x1000 || D_10238C98[iNative] != (Native)&D_101019B5)
            D_1023D094 = iNative;
        D_10238C98[iNative] = Func;
    }
    return 0;
}
