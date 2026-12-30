// --- repacked from src/auto/engine/w5_func_10344E10.c (0x10344E10) ---
extern void __stdcall func_10344850(int, int, int, int);
extern void __stdcall func_10338760(int, int, void*);
void __stdcall func_10344E10(int a) {
    func_10338760(a, 5, (void*)&func_10344850);
}

// --- repacked from src/auto/engine/w7_func_10345310_12.c (0x10345310) ---
void __stdcall func_10345310(float *out, const float *a, const float *b)
{
    out[0] = a[0] - b[0];
    out[1] = a[1] - b[1];
    out[2] = a[2] - b[2];
}
