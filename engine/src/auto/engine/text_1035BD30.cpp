// --- repacked from src/auto/engine/w7_func_1035C3A0_12.c (0x1035C3A0) ---
void __stdcall func_1035C3A0(float *out, const float *a, const float *b)
{
    out[0] = a[0] - b[0];
    out[1] = a[1] - b[1];
    out[2] = a[2] - b[2];
}

// --- repacked from src/auto/engine/w79_c3d0.cpp (0x1035C3D0) ---
extern "C" float __stdcall func_1035C3D0(const float* a, const float* b) {
    return (a[2] * b[2] + a[1] * b[1]) + a[0] * b[0];
}
