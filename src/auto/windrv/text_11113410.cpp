/* 1 function from 0x11113410 to 0x11113441, found by Ghidra. */
#include "common.h"

enum EName{NAME_None=0}; class FName {public:int Index; __declspec(dllimport) FName(EName); __forceinline FName(const FName& o):Index(o.Index){}; __forceinline ~FName(){};}; class WWindow {public:char data[0x3c]; __declspec(dllimport) WWindow(FName,WWindow*);}; extern int D_111225B8; struct func_11113410:WWindow{int value; func_11113410(int v);}; func_11113410::func_11113410(int v):WWindow(FName(NAME_None),0),value(v){*(int*)this=(int)&D_111225B8;}
