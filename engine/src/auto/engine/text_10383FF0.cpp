#include <stdlib.h>
#include <stdio.h>

// --- repacked from src/auto/engine/w2_func_10384220.c (0x10384220) ---
typedef struct N { struct N* a; struct N* b; struct N* c; int d,e,f,g; } N; void func_10384220(N* n) { n->g = 0; n->a = n; n->b = n; n->c = n; }

// --- repacked from src/auto/engine/func_10384240.c (0x10384240) ---
void *__stdcall func_10384240(unsigned int sz)
{
    return malloc(sz);
}

// --- repacked from src/auto/engine/func_10384260.c (0x10384260) ---
void *__stdcall func_10384260(unsigned int sz)
{
    return calloc(1, sz);
}

// --- repacked from src/auto/engine/func_10384280.c (0x10384280) ---
void __stdcall func_10384280(void *ptr)
{
    free(ptr);
}

// --- repacked from src/auto/engine/func_10384290.c (0x10384290) ---
void *__stdcall func_10384290(void *ptr, unsigned int sz)
{
    return realloc(ptr, sz);
}

// --- repacked from src/auto/engine/func_10384320.c (0x10384320) ---
void __stdcall func_10384320(void *ptr)
{
    unsigned int offset = ((unsigned int *)ptr)[-1];
    free((char *)ptr - offset);
}

// --- repacked from src/auto/engine/func_10384B80.c (0x10384B80) ---
extern void __stdcall func_10384A90(FILE *, int, int, int, int);

void __stdcall func_10384B80(int a0, int a1, int a2, int a3)
{
    func_10384A90(stdout, a0, a1, a2, a3);
}
