/* 14 functions from 0x10056E00 to 0x10057E00, found by Ghidra. */
#include "common.h"
static int split_anchor(int x) { return x + 1; }

int func_10061850();
void func_10060FC0(int);
void func_10060FD0(int);
void func_100557B0(int);
int func_10056830(char *);
int func_10051260(int);
void *func_10065C30(unsigned int);
void func_10065CE2(void *);
void func_10062130(int, int, char *);
void _func_10056E00(char *s, int param, int value) {
    int context;
    int count;
    int size;
    char *node;
    unsigned int flags;

    count = 0;
    size = 0;
    context = func_10061850();
    if (context == 0) {
        func_100557B0(0xa004);
        return;
    }
    func_10060FC0(context);
    if (!func_10056830(s)) {
        func_100557B0(0xa001);
        func_10060FD0(context);
        return;
    }
    switch (param) {
    case 0x1001:
    case 0x1002:
        if (value < 0 || value > 360) {
            func_100557B0(0xa003);
            func_10060FD0(context);
            return;
        }
        if (*(float *)(s + (param * 3 - 0x3003) * 8) == (float)value) {
            func_10060FD0(context);
            return;
        }
        *(float *)(s + (param * 3 - 0x3003) * 8) = (float)value;
        flags = *(unsigned int *)(s + 0xc2c) | 0x100;
        break;
    case 0x202:
        if (value != 0 && value != 1) {
            func_100557B0(0xa003);
            func_10060FD0(context);
            return;
        }
        if (*(signed char *)(s + 0xc03) == value) {
            func_10060FD0(context);
            return;
        }
        *(char *)(s + 0xc03) = (char)value;
        flags = *(unsigned int *)(s + 0xc2c) | 0x10;
        break;
    case 0x1007:
        if (value != 0 && value != 1) {
            func_100557B0(0xa003);
            func_10060FD0(context);
            return;
        }
        if (*(int *)(s + 0x90) == value) {
            func_10060FD0(context);
            return;
        }
        *(int *)(s + 0x90) = value;
        flags = *(unsigned int *)(s + 0xc2c) | 0x400;
        break;
    case 0x1010:
        *(int *)(s + 0xc04) = value;
        flags = *(unsigned int *)(s + 0xc2c) | 0x800;
        break;
    case 0x1009:
        if (*(int *)(s + 0xc04) != 0x1014 && *(int *)(s + 0xc04) != 0x1011) {
            func_100557B0(0xa004);
            func_10060FD0(context);
            return;
        }
        if (!func_10051260(value) && value != 0) {
            func_100557B0(0xa001);
            func_10060FD0(context);
            return;
        }
        node = *(char **)(s + 0xc10);
        while (node != 0) {
            *(char **)(s + 0xc10) = *(char **)(node + 0xc);
            if (*(char **)node != 0) {
                --*(int *)(*(char **)node + 0x1c);
            }
            size += *(int *)(*(char **)node + 8);
            ++count;
            func_10065CE2(node);
            --*(int *)(s + 0xc14);
            node = *(char **)(s + 0xc10);
        }
        *(int *)(s + 0xc20) = count;
        *(int *)(s + 0xc1c) = size;
        *(unsigned int *)(s + 0xc2c) |= 0x10000;
        func_10062130(context, 1, s);
        if (value != 0) {
            node = (char *)func_10065C30(0x10);
            *(char **)node = (char *)value;
            *(int *)(node + 4) = 1;
            *(int *)(node + 8) = 0;
            *(int *)(node + 0xc) = 0;
            *(char **)(s + 0xc10) = node;
            *(int *)(s + 0xc14) = 1;
            ++*(int *)(value + 0x1c);
            *(int *)(s + 0xc1c) = *(int *)(value + 8);
            *(int *)(s + 0xc20) = 1;
            *(unsigned int *)(s + 0xc2c) |= 0x8000;
            func_10062130(context, 1, s);
        }
        *(int *)(s + 0xc18) = 0;
        *(char **)(s + 0xc0) = (char *)value;
        func_10060FD0(context);
        return;
    default:
        func_100557B0(0xa002);
        func_10060FD0(context);
        return;
    }
    *(unsigned int *)(s + 0xc2c) = flags;
    func_10062130(context, 1, s);
    func_10060FD0(context);
}
