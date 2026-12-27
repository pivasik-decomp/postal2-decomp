/* 1 function from 0x110118B0 to 0x110118FD, found by Ghidra. */
#include "common.h"

#include "common.h"
extern int D_1104B7D8,D_1104DCD0;struct Delegate{int* table;int obj;int method;__forceinline Delegate(const Delegate& s):table(&D_1104B7D8),obj(s.obj),method(s.method){} __forceinline ~Delegate(){}};struct C{void D_11001AD2(int,int,Delegate,int);C* func_110118B0(int,int,Delegate,int);};C* C::func_110118B0(int a,int b,Delegate d,int value){D_11001AD2(a,b,d,0);unsigned char* p=(unsigned char*)this;*(int*)(p+0x98)=value;*(volatile int*)p=(int)&D_1104DCD0;*(int*)(p+0x94)=0;return this;}
