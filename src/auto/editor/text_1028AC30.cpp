/* 1 function from 0x1028AC30 to 0x1028AC63, found by Ghidra. */
#include "common.h"

struct TokenText{int unknown[5];int kind;char pad[12];wchar_t text[80];};__declspec(dllimport) int appStricmp(const wchar_t*,const wchar_t*);int __fastcall func_1028AC30(TokenText* self,void*,const wchar_t* cmp){if(self->kind==1||self->kind==2){if(!appStricmp(self->text,cmp))return 1;}return 0;}
