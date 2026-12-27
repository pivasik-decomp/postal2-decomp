/* 4 functions from 0x10182F70 to 0x10182FFB, found by Ghidra. */
#include "common.h"

extern int D_1018DE10[];
struct DotException_func_10182FD8 {
 void* table;
 void* text;
 unsigned char owned;
 void func_10183009(void*);
 void* func_10182FD8(void* a);
};
#pragma optimize("s",on)
void* DotException_func_10182FD8::func_10182FD8(void* a) {
 text=0;table=D_1018DE10;owned=0;
 func_10183009(a);return this;
}
#pragma optimize("",on)

extern int D_1018DE10[];
struct DotException_func_10182FB3 {
 void* table;
 void* text;
 unsigned char owned;
 void func_10183061(void*);
 void* func_10182FB3(void* a);
};
#pragma optimize("s",on)
extern "C" int __cdecl func_10182FA4(int x) { return (x ? -1 : 0) & 1; }

void* DotException_func_10182FB3::func_10182FB3(void* a) {
 text=0;table=D_1018DE10;owned=0;
 func_10183061(*reinterpret_cast<void**>(a));return this;
}
#pragma optimize("",on)
