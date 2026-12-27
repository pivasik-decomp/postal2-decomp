/* 1 function from 0x1070DCE0 to 0x1070DD04, found by Ghidra. */
#include "common.h"

class FArray{public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) void Insert(int,int,int);protected:__declspec(dllimport) void Realloc(int);};
struct A:FArray{A* func_1070DCE0(int n);};
A* A::func_1070DCE0(int n){Data=0;ArrayNum=n;ArrayMax=n;Realloc(4);return this;}
