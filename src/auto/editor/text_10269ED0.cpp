/* 1 function from 0x10269ED0 to 0x10269F07, found by Ghidra. */
#include "common.h"

struct FArray {void* Data; int ArrayNum,ArrayMax; __declspec(dllimport) void Empty(int,int); __declspec(dllimport) int Add(int,int);};struct E{int x[22];void D_102019C9(); ~E(){D_102019C9();}};typedef E Elem;struct A:FArray{void func_10269ED0(int slack);};void A::func_10269ED0(int slack){int i=0; if(i<ArrayNum)do{((Elem*)Data)[i].~Elem();i++;}while(i<ArrayNum);Empty(sizeof(Elem),slack);}
