/* 24 functions from 0x1050B380 to 0x1050C221, found by Ghidra. */
#include "common.h"

void func_1050B6C0(void) {
}

extern "C" int func_1050B710(void) {
    extern int D_10515158;
    return (int)&D_10515158;
}

extern "C" int func_1050B720(void) {
    extern int D_10514C50;
    return (int)&D_10514C50;
}

extern "C" int func_1050B730(void) {
    extern int D_10514748;
    return (int)&D_10514748;
}

extern "C" int func_1050B740(void) {
    extern int D_10516578;
    return (int)&D_10516578;
}

extern "C" int func_1050B750(void) {
    extern int D_10515660;
    return (int)&D_10515660;
}

extern "C" int func_1050B760(void) {
    extern int D_10516070;
    return (int)&D_10516070;
}

extern "C" int func_1050B770(void) {
    extern int D_10515B68;
    return (int)&D_10515B68;
}

int __stdcall func_1050C210(int a0, int a1, int a2) {
    extern int D_105141F0;
    D_105141F0 = a0;
    return 1;
}

void __fastcall func_1050B780(void* obj, void*, unsigned int x,unsigned int y,unsigned char color) {
    unsigned char* self=static_cast<unsigned char*>(obj);
    unsigned int sy=*reinterpret_cast<unsigned int*>(self+0xc8)&y;
    unsigned int sx=*reinterpret_cast<unsigned int*>(self+0xc4)&x;
    unsigned int index=(sy<<self[0x3b])+sx;
    unsigned char* texture=*reinterpret_cast<unsigned char**>(self+0xa8);
    (*reinterpret_cast<unsigned char**>(texture+0x1c))[index]=color;
}

void __fastcall func_1050B880(void* obj,void*,unsigned int x,unsigned int y,float color) {
    unsigned char* self=static_cast<unsigned char*>(obj);
    int c=(int)color;
    unsigned char* texture=*reinterpret_cast<unsigned char**>(self+0xa8);
    unsigned char* base=*reinterpret_cast<unsigned char**>(texture+0x1c);
    base[(y<<self[0x3b])+x]=(unsigned char)c;
}

class FArray {
public: void* Data; int ArrayNum,ArrayMax;
    __declspec(dllimport) void Remove(int Index,int Count,int ElementSize);
};
__declspec(dllimport) void appFailAssert(const char*,const char*,int);
extern const char D_1050E23C[],D_1050F3D4[],D_1050F3E0[],D_1050F3F0[];
void __fastcall func_1050B380(FArray* self,void*,int index,int count) {
    if(index<0) appFailAssert(D_1050F3D4,D_1050E23C,0x210);
    if(index>self->ArrayNum) appFailAssert(D_1050F3E0,D_1050E23C,0x211);
    if(index+count>self->ArrayNum) appFailAssert(D_1050F3F0,D_1050E23C,0x212);
    self->Remove(index,count,8);
}
