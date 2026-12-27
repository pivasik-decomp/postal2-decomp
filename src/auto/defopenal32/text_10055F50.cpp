/* 6 functions from 0x10055F50 to 0x10056E00, found by Ghidra. */
#include "common.h"
extern "C" __declspec(dllimport) int __stdcall IsBadWritePtr(void *, unsigned int);
extern "C" void * __cdecl memset(void *, int, unsigned int);
int func_10061850();
void func_10060FC0(int);
void func_10060FD0(int);
int func_10061870(int);
void *func_10065C30(unsigned int);
void func_10062130(int, int, void *);
void func_100557B0(int);
char _func_10056830(void *);


void _func_10055F50(unsigned int count, void **output) {
    int context;
    int device;
    char *source;
    unsigned int created;

    created = 0;
    context = func_10061850();
    if (context != 0) {
        func_10060FC0(context);
        if (count > 0) {
            device = func_10061870(context);
            if (device != 0) {
                if (!IsBadWritePtr(output, count * 4) &&
                    (*(unsigned int *)(context + 0xe4) + count <= *(unsigned int *)(device + 0x11c))) {
                    if (*(char **)(context + 0xe0) == 0) {
                        *(char **)(context + 0xe0) = (char *)func_10065C30(0xcfc);
                        if (*(char **)(context + 0xe0) != 0) {
                            memset(*(char **)(context + 0xe0), 0, 0xcfc);
                            output[0] = *(char **)(context + 0xe0);
                            *(unsigned char *)(*(char **)(context + 0xe0) + 0xc01) = 1;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xc2c) |= 0x4000;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0x0) = 0x43b40000;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0x18) = 0x43b40000;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0x30) = 0x3f800000;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0x48) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0x4c) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0x50) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0x60) = 0x3f800000;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0x64) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0x68) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0x78) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0x7c) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0x80) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0x2e8) = 0x3f800000;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0x330) = 0x49742400;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0x300) = 0x3f800000;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0x90) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xd8) = 0x3f800000;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0x120) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0x138) = 0x3f800000;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0x318) = 0x3f800000;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xc04) = 0x1011;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xc0) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xcbc) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xcc0) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xcc4) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xcc8) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xcd0) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xcd4) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xcd8) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xcdc) = 0x3e800000;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xce0) = 0x3f000000;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xce4) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xccc) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xce8) = 0x3f800000;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xcec) = 7;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xc74) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xc78) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xc7c) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xc80) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xc84) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xc88) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xc8c) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xc90) = 0x3e800000;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xc94) = 0x3fc00000;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xc98) = 0x3f800000;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xc9c) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xca0) = 0x3f800000;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xca4) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xca8) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xcac) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xcb0) = 0;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xcb4) = 0x3f800000;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xcb8) = 7;
                            *(unsigned int *)(*(char **)(context + 0xe0) + 0xc2c) |= 0x1fef;
                            created = 1;
                            ++*(unsigned int *)(context + 0xe4);
                            func_10062130(context, 1, *(char **)(context + 0xe0));
                        }
                        source = *(char **)(context + 0xe0);
                    } else {
                        source = *(char **)(context + 0xe0);
                        while (*(char **)(source + 0xcf8) != 0) source = *(char **)(source + 0xcf8);
                    }
                    while (source != 0) {
                        if (created >= count) break;
                        *(char **)(source + 0xcf8) = (char *)func_10065C30(0xcfc);
                        if (*(char **)(source + 0xcf8) == 0) break;
                        memset(*(char **)(source + 0xcf8), 0, 0xcfc);
                        *(void **)((int)output + (int)created * 4) = *(char **)(source + 0xcf8);
                        *(char **)(*(char **)(source + 0xcf8) + 0xcf4) = source;
                        *(unsigned char *)(*(char **)(source + 0xcf8) + 0xc01) = 1;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xc2c) |= 0x4000;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0x0) = 0x43b40000;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0x18) = 0x43b40000;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0x30) = 0x3f800000;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0x48) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0x4c) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0x50) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0x60) = 0x3f800000;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0x64) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0x68) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0x78) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0x7c) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0x80) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0x2e8) = 0x3f800000;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0x330) = 0x49742400;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0x300) = 0x3f800000;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0x90) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xd8) = 0x3f800000;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0x120) = 0;
                        *(unsigned int *)(*(char **)(context + 0xe0) + 0x138) = 0x3f800000;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0x318) = 0x3f800000;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xc04) = 0x1011;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xc0) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xcbc) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xcc0) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xcc4) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xcc8) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xcd0) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xcd4) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xcd8) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xcdc) = 0x3e800000;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xce0) = 0x3f000000;
                        *(unsigned int *)(*(char **)(context + 0xe0) + 0xce4) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xccc) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xce8) = 0x3f800000;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xcec) = 7;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xc74) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xc78) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xc7c) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xc80) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xc84) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xc88) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xc8c) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xc90) = 0x3e800000;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xc94) = 0x3fc00000;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xc98) = 0x3f800000;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xc9c) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xca0) = 0x3f800000;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xca4) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xca8) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xcac) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xcb0) = 0;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xcb4) = 0x3f800000;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xcb8) = 7;
                        *(unsigned int *)(*(char **)(source + 0xcf8) + 0xc2c) |= 0x1fef;
                        ++*(unsigned int *)(context + 0xe4);
                        ++created;
                        func_10062130(context, 1, *(char **)(source + 0xcf8));
                        source = *(char **)(source + 0xcf8);
                    }
                    if (created != count) func_100557B0(0xa005);
                } else {
                    func_100557B0(0xa003);
                }
            } else {
                func_100557B0(0xa004);
            }
        }
        func_10060FD0(context);
    } else {
        func_100557B0(0xa004);
    }
}

char _func_10056830(void *node) {
    char found;
    int context;
    unsigned int count;
    int cur;
    unsigned int i;

    found = 0;
    context = func_10061850();
    if (context != 0) {
        func_10060FC0(context);
        count = *(unsigned int *)(context + 0xe4);
        cur = *(int *)(context + 0xe0);
        for (i = 0; i < count; i++) {
            if (cur == (int)node) { found = 1; break; }
            cur = *(int *)(cur + 0xcf8);
        }
        func_10060FD0(context);
    } else {
        func_100557B0(0xa004);
    }
    return found;
}

