/* 14 functions from 0x10056E00 to 0x10057E00, found by Ghidra. */
#include "common.h"
int func_10061850();
void func_10060FC0(int);
void func_10060FD0(int);
void func_100557B0(int);
char func_10056830(char *);
char func_10051260(int);
void *func_10065C30(unsigned int);
void func_10065CE2(void *);
void func_10062130(int, int, char *);

void _func_100576F0(char *s)
{
    int context;

    context = func_10061850();
    if (context != 0) {
        func_10060FC0(context);
        if (func_10056830(s)) {
            if (*(int *)(s + 0xc04) == 0x1012) {
                *(int *)(s + 0xc04) = 0x1013;
                *(char *)(s + 0xc00) = 0;
            }
            *(unsigned int *)(s + 0xc2c) = 0x800;
            func_10062130(context, 1, s);
        } else {
            func_100557B0(0xa001);
        }
        func_10060FD0(context);
    } else {
        func_100557B0(0xa004);
    }
}
