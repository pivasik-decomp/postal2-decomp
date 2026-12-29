__declspec(dllimport) int __cdecl appRound(float Value);
__declspec(dllimport) double __cdecl appSin(double Value);
__declspec(dllimport) int __cdecl appRand();

extern "C" {
    extern const float D_1050F414;
    extern const float D_1050F460;
    extern const double D_1050F450;
    extern const double D_1050F448;
    extern unsigned char D_10514400[256];
    extern unsigned char D_10514500[256];
    extern unsigned char D_10514600[256];
    extern unsigned char D_10514200[512];
    extern int D_105141F4;
    extern int D_105141F8;
    extern int D_10516A7C;
}

extern "C" void __cdecl func_105086D0() {
    __declspec(align(64)) unsigned char dummy;
    if (!D_10516A7C) {
        for (int i = 0; i < 256; i++) {
            D_10514400[i] = (unsigned char)appRound((float)(appSin((double)((float)i * D_1050F414 * D_1050F460)) * D_1050F450 + D_1050F448));
        }
        for (int i = 0; i < 256; i++) {
            dummy = D_10514400[i];
            int s = (int)dummy + 32;
            if (s < 0) s = 0;
            else if (s > 255) s = 255;
            D_10514600[i] = (unsigned char)s;
            D_10514500[i] = (unsigned char)(dummy - 128);
        }
        for (int i = 0; i < 512; i++) {
            D_10514200[i] = (unsigned char)appRand();
        }
        D_105141F4 = 0;
        D_105141F8 = 0;
        D_10516A7C = 1;
    }
}
