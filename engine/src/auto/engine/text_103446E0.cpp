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

// --- repacked from src/auto/engine/w79_53d0.cpp (0x103453D0) ---
struct Vec53D0 { float x, y, z;
    Vec53D0& func_103453D0(const float* b) {
        x += b[0]; y += b[1]; z += b[2];
        return *this;
    }
};
Vec53D0& (Vec53D0::*p_53d0)(const float*) = &Vec53D0::func_103453D0;

// --- repacked from src/auto/engine/w79_5400.cpp (0x10345400) ---
struct Vec5400 { float x, y, z;
    Vec5400& func_10345400(float s) {
        x *= s; y *= s; z *= s;
        return *this;
    }
};
Vec5400& (Vec5400::*p_5400)(float) = &Vec5400::func_10345400;
