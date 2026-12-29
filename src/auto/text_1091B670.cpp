/* 1 function from 0x1091B670 to 0x1091B6B3, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall* _imp__QueryPerformanceCounter)(void *);
extern "C" unsigned (__stdcall* _imp__GetCurrentProcessId)(void);
extern "C" void (__stdcall* _imp__GetSystemTimeAsFileTime)(void *);
extern "C" void* func_1091B670(unsigned char* base,unsigned int rva) {
    unsigned char* pe=base+*reinterpret_cast<unsigned int*>(base+0x3c);
    unsigned int n=*reinterpret_cast<unsigned short*>(pe+6);
    unsigned char* hdr=pe+0x18+*reinterpret_cast<unsigned short*>(pe+0x14);
    for(unsigned int i=0;i<n;++i,hdr+=0x28) {
        unsigned int begin=*reinterpret_cast<unsigned int*>(hdr+0xc);
        if(rva>=begin && rva<begin+*reinterpret_cast<unsigned int*>(hdr+8)) return hdr;
    }
    return 0;
}
