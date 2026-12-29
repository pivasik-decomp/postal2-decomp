/* 5 functions from 0x1006CC7C to 0x1006CFFE, found by Ghidra. */
#include "common.h"

int func_1006CB8C(void *frame);
int func_1006CBCE(void *frame, int level);
int __stdcall func_1006CC62(int arg);
typedef int (*FilterFn)(void *frame, int idx);
typedef void (*HandlerFn)(void);
int func_1006CC7C(int *rec, int *reg, int *ctx)
{
    int frame[2];
    int idx;
    int *st;
    int r;

    if ((rec[1] & 6) != 0) {
        func_1006CBCE(reg, -1);
        return 1;
    }
    frame[0] = (int)rec;
    frame[1] = (int)ctx;
    *(int **)(reg - 1) = frame;
    while (1) {
        idx = reg[3];
        st = (int *)reg[2];
        if (idx == -1)
            break;
        if (st[idx * 3 + 1] == 0)
            continue;
        r = ((int (*)(void *, int))st[idx * 3 + 1])(frame, idx);
        if (r == 0)
            continue;
        if (r < 0)
            return 0;
        func_1006CB8C(reg);
        func_1006CBCE(reg, idx);
        func_1006CC62(1);
        reg[3] = st[idx * 3];
        ((void (*)(void))st[idx * 3 + 2])();
    }
    return 1;
}

__declspec(naked) void __stdcall func_1006CD41(int* p) {
    __asm {
        push ebp
        mov ecx, dword ptr [esp+8]
        mov ebp, dword ptr [ecx]
        mov eax, dword ptr [ecx+0x1c]
        push eax
        mov eax, dword ptr [ecx+0x18]
        push eax
        call func_1006CBCE
        add esp, 8
        pop ebp
        ret 4
    }
}
