/* 186 functions from 0x1017C2E0 to 0x1017D1D9, found by Ghidra. */
#include "common.h"
struct DotThreadChainW7_func_10027CE2 { void* value; DotThreadChainW7_func_10027CE2* next; };


extern "C" u8 *func_1017E23C(void);
int __stdcall func_1017E410(int, int, int);
#pragma optimize("s", on)
#pragma optimize("y", off)
int func_1017CD66(int x) {
    int func_1017CC6A(int);
    return (func_1017CC6A(x) != 0) - 1;
}
#pragma optimize("", on)

int func_1017CEBD(int a0, int a1, int a2, int a3, int a4) {
    return func_1017E410(a2, a0, a4);
}

u32 *func_1017D100(u32 *param_1, u32 param_2) {
    param_1[0] = param_2;
    param_1[1] = *(u32 *)(func_1017E23C() + 0x98);
    *(u32 **)(func_1017E23C() + 0x98) = param_1;
    return param_1;
}

#pragma optimize("s", on)
int func_1017D17A(int param_1) {
    int *p = *(int **)(func_1017E23C() + 0x98);
    if (p != 0) {
        do {
            if (*p == param_1) return 0;
            p = (int *)p[1];
        } while (p != 0);
    }
    return 1;
}

extern "C" unsigned char* func_1017E23C();
void func_1017DA14();
struct DotThreadChainW7_func_1017D12A { void* value; DotThreadChainW7_func_1017D12A* next; };
void func_1017D12A(DotThreadChainW7_func_10027CE2* node) {
    typedef DotThreadChainW7_func_10027CE2 Entry;
    if(node==*reinterpret_cast<Entry**>(func_1017E23C()+0x98)) {
        *reinterpret_cast<Entry**>(func_1017E23C()+0x98)=node->next;
        return;
    }
    Entry* p=*reinterpret_cast<Entry**>(func_1017E23C()+0x98);
    while(p->next) {
        if(node==p->next) { p->next=node->next; return; }
        p=p->next;
    }
    func_1017DA14();
}

extern "C" int* func_1017DEC0(unsigned int,unsigned int);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern void *D_101A14B0, *D_101A14AC;
#pragma optimize("s",on)
#pragma optimize("y",on)
int func_1017CC3B() {
 int* t=func_1017DEC0(32,4);
 D_101A14AC=D_101A14B0=_imp__EncodePointer(t);
 if(!t) return 24;
 *t=0;
 return 0;
}
#pragma optimize("y",off)
