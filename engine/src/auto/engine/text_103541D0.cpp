// --- repacked from src/auto/engine/w4_func_103541F0.c (0x103541F0) ---
float __stdcall func_103541F0(const float* a, const float* b) {
    return a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
}

// --- repacked from src/auto/engine/w7_func_10354210_12.c (0x10354210) ---
void __stdcall func_10354210(float *out, const float *tm, const float *v)
{
    out[0] = tm[8] * v[2] + tm[4] * v[1] + tm[0] * v[0] + tm[12];
    out[1] = tm[9] * v[2] + tm[1] * v[0] + tm[5] * v[1] + tm[13];
    out[2] = tm[10] * v[2] + tm[2] * v[0] + tm[6] * v[1] + tm[14];
}

// --- repacked from src/auto/engine/w78_4270.cpp (0x10354270) ---
extern "C" void __stdcall func_10354270(float* out, const float* m, const float* v) {
    out[0] = (m[8] * v[2] + m[4] * v[1]) + m[0] * v[0];
    out[1] = (m[9] * v[2] + m[1] * v[0]) + m[5] * v[1];
    out[2] = (m[10] * v[2] + m[2] * v[0]) + m[6] * v[1];
}
