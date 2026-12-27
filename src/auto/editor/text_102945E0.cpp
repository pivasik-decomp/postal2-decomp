/* 1 function from 0x102945E0 to 0x1029463C, found by Ghidra. */
#include "common.h"

extern int D_103448F4;extern "C" void D_10201D39();__declspec(dllimport) int appStrlen(const wchar_t*);__declspec(dllimport) wchar_t* appStrcpy(wchar_t*,const wchar_t*);struct Node{int n;wchar_t name[64];Node* next;};void __fastcall func_102945E0(Node** self,void*,const wchar_t* name,Node* p){if(!D_103448F4){D_10201D39();D_103448F4=1;}if(name&&*name&&appStrlen(name)<64){appStrcpy(p->name,name);p->next=*self;*self=p;}}
