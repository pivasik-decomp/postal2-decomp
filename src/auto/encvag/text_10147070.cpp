/* 27 functions from 0x10147070 to 0x10147E9E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void *__cdecl memset(void *, int, unsigned int);
void func_10147790(u32 *p) {
    memset(p, 0, 12);
}

undefined4 func_101477A0(int* p){int i=0;while(i<3){if(*p) return 0;++i;++p;}return 1;}

void func_10147A50(int a0, int a1) {
    extern int D_1015D130;
    int func_10147880(...);
    func_10147880(a0, a1, (int)&D_1015D130);
}

void func_10147A70(int a0, int a1) {
    extern int D_1015D148;
    int func_10147880(...);
    func_10147880(a0, a1, (int)&D_1015D148);
}

int func_10142630(int);
int func_10147D00(void) {
    return func_10142630(2);
}

unsigned int __cdecl func_101472D0(unsigned int,unsigned int);
unsigned int func_10147310(unsigned int a,unsigned int mask){return func_101472D0(a,mask&0xfff7ffffu);}

