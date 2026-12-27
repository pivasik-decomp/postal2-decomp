/* 1 function from 0x11027190 to 0x110271CA, found by Ghidra. */
#include "common.h"

#include "common.h"
extern int D_1104B7D8,D_11052AC4;struct Delegate{int* table;int obj;int method;__forceinline Delegate(const Delegate& s):table(&D_1104B7D8),obj(s.obj),method(s.method){} __forceinline ~Delegate(){}};struct C{void D_11001AD2(int,int,Delegate,int);C* func_11027190(int,int,Delegate);};C* C::func_11027190(int a,int b,Delegate d){D_11001AD2(a,b,d,0);unsigned char* p=(unsigned char*)this;*(volatile int*)p=(int)&D_11052AC4;return this;}
