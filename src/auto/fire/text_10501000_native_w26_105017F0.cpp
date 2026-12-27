
#include "common.h"
#include <string.h>
extern int D_1050E790;
struct Flag26 {unsigned bit:1;};
struct C {void func_105016C0(const C&);C* func_105017F0(const C&);};
C* C::func_105017F0(const C& src) {
    func_105016C0(src);
    unsigned char* d=(unsigned char*)this;
    const unsigned char* s=(const unsigned char*)&src;
    *(volatile int*)d=(int)&D_1050E790;
    *(int*)(d+0xdc)=*(const int*)(s+0xdc);
    *(int*)(d+0xe0)=*(const int*)(s+0xe0);
    *(unsigned char*)(d+0xe4)=*(const unsigned char*)(s+0xe4);
    *(unsigned char*)(d+0xe5)=*(const unsigned char*)(s+0xe5);
    *(unsigned char*)(d+0xe6)=*(const unsigned char*)(s+0xe6);
    *(unsigned char*)(d+0xe7)=*(const unsigned char*)(s+0xe7);
    *(unsigned char*)(d+0xe8)=*(const unsigned char*)(s+0xe8);
    *(unsigned char*)(d+0xe9)=*(const unsigned char*)(s+0xe9);
    ((Flag26*)(d+0xec))->bit=((const Flag26*)(s+0xec))->bit;
    *(int*)(d+0xf0)=*(const int*)(s+0xf0);
    *(int*)(d+0xf4)=*(const int*)(s+0xf4);
    *(int*)(d+0xf8)=*(const int*)(s+0xf8);
    *(int*)(d+0xfc)=*(const int*)(s+0xfc);
    *(int*)(d+0x100)=*(const int*)(s+0x100);
    *(int*)(d+0x104)=*(const int*)(s+0x104);
    *(int*)(d+0x108)=*(const int*)(s+0x108);
    *(int*)(d+0x10c)=*(const int*)(s+0x10c);
    *(int*)(d+0x110)=*(const int*)(s+0x110);
    *(int*)(d+0x114)=*(const int*)(s+0x114);
    *(int*)(d+0x118)=*(const int*)(s+0x118);
    *(int*)(d+0x11c)=*(const int*)(s+0x11c);
    return this;
}
