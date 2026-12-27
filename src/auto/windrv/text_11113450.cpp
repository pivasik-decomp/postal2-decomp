/* 1 function from 0x11113450 to 0x11113479, found by Ghidra. */
#include "common.h"

enum EName{NAME_None=0}; class FName {public:int Index; __declspec(dllimport) FName(EName); __forceinline FName(const FName& o):Index(o.Index){}; __forceinline ~FName(){};}; class WWindow {public:char data[0x3c]; __declspec(dllimport) WWindow(FName,WWindow*);}; extern int D_111225B8; struct func_11113450:WWindow{int value; func_11113450();}; func_11113450::func_11113450():WWindow(FName(NAME_None),0){*(int*)this=(int)&D_111225B8;}
