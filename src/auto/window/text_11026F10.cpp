/* 1 function from 0x11026F10 to 0x11026F52, found by Ghidra. */
#include "common.h"

#include "common.h"
extern int D_1104B7D8,D_110522A0;struct Delegate{int* table;int obj;int method;__forceinline Delegate(const Delegate& s):table(&D_1104B7D8),obj(s.obj),method(s.method){} __forceinline ~Delegate(){}};struct C{void D_11001AD2(int,int,Delegate,int);C* func_11026F10(int,int,Delegate,int);};C* C::func_11026F10(int a,int b,Delegate d,int value){D_11001AD2(a,b,d,value);unsigned char* p=(unsigned char*)this;*(volatile int*)p=(int)&D_110522A0;*(int*)(p+0xc8)=0;return this;}
