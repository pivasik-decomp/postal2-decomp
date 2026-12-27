/* 1 function from 0x109040C0 to 0x109040F1, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
struct Iter109040C0{int* array;int index;Iter109040C0* func_109040C0(int*);}; Iter109040C0* Iter109040C0::func_109040C0(int* arg){array=arg;index=-1;index++;return this;}
#pragma optimize("",on)
