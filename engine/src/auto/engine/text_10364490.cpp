#include <stdlib.h>
#include <string.h>

// --- repacked from src/auto/engine/func_10364A00.c (0x10364A00) ---
double func_10364A00(const char *s, char **endptr)
{
    double v = strtod(s, endptr);
    if (s < *endptr && (*endptr)[-1] == ' ') {
        (*endptr)--;
    }
    return v;
}

// --- repacked from src/auto/engine/func_10364A30.c (0x10364A30) ---
long __cdecl func_10364A30(const char *s, char **endptr) {
    long v = strtol(s, endptr, 10);
    if (s < *endptr && (*endptr)[-1] == ' ')
        (*endptr)--;
    return v;
}

// --- repacked from src/auto/engine/func_10365160.c (0x10365160) ---
extern int D_10944B88[0x1a];
extern int D_10944BBC;

void func_10365160(int a0)
{
    memset(D_10944B88, 0, sizeof(D_10944B88));
    D_10944BBC = a0;
}

// --- repacked from src/auto/engine/func_10365350.c (0x10365350) ---
int func_10365350(const int *lhs, const int *rhs) {
    return *lhs - *rhs;
}
