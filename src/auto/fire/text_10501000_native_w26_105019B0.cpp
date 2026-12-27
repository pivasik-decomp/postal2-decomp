
#include "common.h"
#include <string.h>
extern int D_1050E470;
struct C {void func_105016C0(const C&);C* func_105019B0(const C&);};
C* C::func_105019B0(const C& src) {
    func_105016C0(src);
    unsigned char* d=(unsigned char*)this;
    const unsigned char* s=(const unsigned char*)&src;
    *(volatile int*)d=(int)&D_1050E470;
    *(unsigned char*)(d+0xdc)=*(const unsigned char*)(s+0xdc);
    *(unsigned char*)(d+0xdd)=*(const unsigned char*)(s+0xdd);
    *(unsigned char*)(d+0xde)=*(const unsigned char*)(s+0xde);
    *(unsigned char*)(d+0xdf)=*(const unsigned char*)(s+0xdf);
    *(unsigned char*)(d+0xe0)=*(const unsigned char*)(s+0xe0);
    *(unsigned char*)(d+0xe1)=*(const unsigned char*)(s+0xe1);
    *(unsigned char*)(d+0xe2)=*(const unsigned char*)(s+0xe2);
    *(unsigned char*)(d+0xe3)=*(const unsigned char*)(s+0xe3);
    *(unsigned char*)(d+0xe4)=*(const unsigned char*)(s+0xe4);
    *(unsigned char*)(d+0xe5)=*(const unsigned char*)(s+0xe5);
    *(int*)(d+0xe8)=*(const int*)(s+0xe8);
    memcpy(d+0xec,s+0xec,0x800);
    *(unsigned*)(d+0x8ec)=*(const unsigned*)(s+0x8ec);
    memcpy(d+0x8f0,s+0x8f0,0x404);
    memcpy(d+0xcf4,s+0xcf4,0x600);
    d[0x12f4]=s[0x12f4];
    *(unsigned*)(d+0x12f8)=*(const unsigned*)(s+0x12f8);
    return this;
}
