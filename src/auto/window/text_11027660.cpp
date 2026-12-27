/* 1 function from 0x11027660 to 0x110276B6, found by Ghidra. */
#include "common.h"

#include "common.h"
extern int D_1104B7D8,D_110523E4;struct Delegate{int* table;int obj;int method;__forceinline Delegate(const Delegate& s):table(&D_1104B7D8),obj(s.obj),method(s.method){} __forceinline ~Delegate(){}};struct C{void D_11001AD2(int,int,Delegate,int);C* func_11027660(int,int,Delegate,int);};C* C::func_11027660(int a,int b,Delegate d,int value){D_11001AD2(a,b,d,value);unsigned char* p=(unsigned char*)this;*(volatile int*)p=(int)&D_110523E4;*(int*)(p+0x9c)=255;*(int*)(p+0x98)=255;*(int*)(p+0x94)=255;return this;}
