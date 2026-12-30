__declspec(dllimport) double __cdecl appPow(double Base, double Exp);
__declspec(dllimport) int __cdecl appIsNan(double V);

extern "C" void __stdcall func_1054CCE0(float* OutMant, float* OutExp, float Power) {
    union { float f; unsigned int u; } v;
    v.f = 1.0f;
    for (unsigned int i = 0; i < 0x200; ++i) {
        v.u = (v.u & 0x007fffff) + (i << 23);
        float a = v.f < 0.0f ? -v.f : v.f;
        OutExp[i] = (float)appPow((double)a, (double)Power);
        if (appIsNan((double)OutExp[i])) {
            OutExp[i] = 0.0f;
        }
    }
    v.f = 1.0f;
    for (unsigned int i = 0; i < 0x400; ++i) {
        v.u = (v.u & 0xff800000) + (i << 13);
        float a = v.f < 0.0f ? -v.f : v.f;
        OutMant[i] = (float)appPow((double)a, (double)Power);
        if (appIsNan((double)OutMant[i])) {
            OutMant[i] = 0.0f;
        }
    }
}
