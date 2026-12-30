#include <string.h>

// --- repacked from src/auto/engine/func_10397970.c (0x10397970) ---
typedef struct S7970 {
    int size;
    int f04;
    int f08;
    int f0c;
    int pad[27];
} S7970;

extern void func_10399BF0(S7970 *s, int d);

void func_10397970(int a, int b, int c) {
    S7970 s;
    memset(&s, 0, sizeof(s));
    s.f0c = a;
    s.size = sizeof(s);
    s.f08 = b;
    s.f04 = 6;
    func_10399BF0(&s, c);
}

// --- repacked from src/auto/engine/func_103979D0.c (0x103979D0) ---
extern int func_10395C90(int, int, int);

int func_103979D0(int a0, int a1, int a2)
{
    return func_10395C90(a0, a2, a1);
}
