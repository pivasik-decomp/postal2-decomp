#include <io.h>

// --- repacked from src/auto/engine/func_10386E30.c (0x10386E30) ---
int __stdcall func_10386E30(int fd, const void *buf, unsigned int len) {
    return _write(fd, buf, len);
}

// --- repacked from src/auto/engine/func_10386E50.c (0x10386E50) ---
int __stdcall func_10386E50(int fd) {
    return _close(fd);
}

// --- repacked from src/auto/engine/func_10386E70.c (0x10386E70) ---
extern int D_10685250[];

int __stdcall func_10386E70(int idx)
{
    return D_10685250[idx];
}

// --- repacked from src/auto/engine/func_10386FD0.c (0x10386FD0) ---
extern int __stdcall func_10386E80(int a, int b, int c);
int __stdcall func_10386FD0(int a, int b) {
    return func_10386E80(a, b, 1);
}

// --- repacked from src/auto/engine/func_10386FF0.c (0x10386FF0) ---
extern int __stdcall func_10386E80(int a, int b, int c);
int __stdcall func_10386FF0(int a, int b) {
    return func_10386E80(a, b, 0);
}

// --- repacked from src/auto/engine/func_10387920.c (0x10387920) ---
/* Engine.dll Shard A1-B: func_10387920 (text_10386CF0.obj) */
extern unsigned int D_10944C30;
extern unsigned int D_10944C34;

struct Pair10387920 {
    unsigned int a;
    unsigned int b;
};

struct Pair10387920 func_10387920(void) {
    struct Pair10387920 r;
    r.a = D_10944C30;
    r.b = D_10944C34;
    return r;
}
