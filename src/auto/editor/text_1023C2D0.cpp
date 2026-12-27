/* 1 function from 0x1023C2D0 to 0x1023C34C, found by Ghidra. */
#include "common.h"

__declspec(dllimport) wchar_t* appStrcpy(wchar_t*,const wchar_t*);struct P{wchar_t name[128];int w,h;float sx,sy;int v[6];};P* __fastcall func_1023C2D0(P* self,void*,const wchar_t* name,int w,int h,float sx,float sy,int a,int b,int c,int d,int e,int f){appStrcpy(self->name,name);self->w=w;self->h=h;self->v[0]=a;self->v[1]=b;self->v[2]=c;self->v[3]=d;self->v[4]=e;self->sx=sx;self->v[5]=f;self->sy=sy;return self;}
