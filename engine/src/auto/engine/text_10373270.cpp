#include <string.h>

// --- repacked from src/auto/engine/func_103732C0.c (0x103732C0) ---
extern void func_10372C80(void);
extern void func_10372CA0(void);
extern void func_103732F0(void *, int);
extern void func_103653F0(void *);

void func_103732C0(void *a0, int a1)
{
    func_10372C80();
    func_10372CA0();
    func_103732F0(a0, a1);
    func_103653F0(a0);
}

// --- repacked from src/auto/engine/func_10373750.c (0x10373750) ---
extern void *(__stdcall *D_10757754)(unsigned int);
extern void *D_1094AB18;
extern const char D_10752074[];
extern void __cdecl func_10364A60(void *f, const char *fmt, int n);
extern void __cdecl func_10364BA0(int code, int a, int b);
void *__cdecl func_10373750(const void *src, int w, int h) {
    int nbytes = w * h * 4;
    void *dst = D_10757754(nbytes);
    if (!dst) {
        func_10364A60(D_1094AB18, D_10752074, w);
        func_10364BA0(4, 0, 0);
    }
    memcpy(dst, src, nbytes);
    return dst;
}
