// --- repacked from src/auto/engine/w7_func_10358AC0_12.c (0x10358AC0) ---
void __stdcall func_10358AC0(float *out, const float *tm, const float *v)
{
    out[0] = tm[8] * v[2] + tm[4] * v[1] + tm[0] * v[0] + tm[12];
    out[1] = tm[9] * v[2] + tm[1] * v[0] + tm[5] * v[1] + tm[13];
    out[2] = tm[10] * v[2] + tm[2] * v[0] + tm[6] * v[1] + tm[14];
}
