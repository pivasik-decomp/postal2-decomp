// --- repacked from src/auto/engine/w7_func_1034E4D0_4.c (0x1034E4D0) ---
typedef struct CbEntry {
    int f0;
    int f4;
    void *fn;
    int fc;
    int f10;
    int f14;
    int f18;
} CbEntry;
extern void __stdcall func_1034D970(int a0, int a1);
extern void __stdcall func_10338690(void *ctx, int a, int b, CbEntry *e);
int __stdcall func_1034E4D0(void *ctx)
{
    CbEntry e;
    e.f0 = 0;
    e.f4 = 0;
    e.fn = (void *)func_1034D970;
    e.fc = 0;
    e.f14 = 1;
    e.f18 = 0;
    func_10338690(ctx, 4, 3, &e);
    return 1;
}

// --- repacked from src/auto/engine/w79_e170.cpp (0x1034E170) ---
struct VecE170 { float x, y, z;
    VecE170& func_1034E170(const float* b) {
        x -= b[0]; y -= b[1]; z -= b[2];
        return *this;
    }
};
VecE170& (VecE170::*p_e170)(const float*) = &VecE170::func_1034E170;
