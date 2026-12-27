/* 1 function from 0x107092C0 to 0x107092E4, found by Ghidra. */
#include "common.h"

class FArray{public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) void Insert(int,int,int);protected:__declspec(dllimport) void Realloc(int);};
struct A:FArray{A* func_107092C0(int n);};
A* A::func_107092C0(int n){Data=0;ArrayNum=n;ArrayMax=n;Realloc(12);return this;}
