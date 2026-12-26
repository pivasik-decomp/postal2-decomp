/* 7 functions from 0x100674DB to 0x10067A64, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void *, unsigned long, unsigned long);
extern "C" __declspec(dllimport) int __stdcall HeapFree(void *, unsigned long, void *);
extern int *D_10072990;
extern int D_10070970;
extern int D_10070980;
extern void *D_1012F210;

#pragma optimize("sy", on)
void _func_100674DB(int *p) { VirtualFree((void *)p[4], 0, 0x8000); if (D_10072990 == p) D_10072990 = (int *)p[1]; if (p != &D_10070970) { *(int *)p[1] = p[0]; *(int *)(p[0] + 4) = p[1]; HeapFree(D_1012F210, 0, p); } else D_10070980 = -1; }

int _func_100679BB(int *param_1, int *param_2, unsigned char *param_3, unsigned int param_4)
{
  int result = 0;
  unsigned char *pbVar1;
  unsigned char *pbVar4;
  unsigned char *pbVar5;
  unsigned int uVar6;
  int iVar5;
  unsigned char bVar3;

  uVar6 = *param_3;
  pbVar1 = (unsigned char *)param_1 + (((char *)param_2 - (char *)param_1[4]) >> 12) * 8 + 0x18;
  if (uVar6 > param_4)
  {
    *param_3 = (unsigned char)param_4;
    *(unsigned int *)pbVar1 = *(unsigned int *)pbVar1 + (uVar6 - param_4);
    *(int *)(pbVar1 + 4) = 0xF1;
  }
  else
  {
    pbVar4 = param_3 + param_4;
    if ((unsigned char *)param_2 + 0xF8 < pbVar4)
    {
      return result;
    }
    pbVar5 = param_3 + uVar6;
    do
    {
      if (pbVar5 >= pbVar4)
        break;
      if (*pbVar5 != 0)
        return result;
      pbVar5 = pbVar5 + 1;
    } while (pbVar5 < pbVar4);
    if (pbVar5 != pbVar4)
    {
      return result;
    }
    *param_3 = (unsigned char)param_4;
    if ((param_3 <= (unsigned char *)*param_2) && ((unsigned char *)*param_2 < pbVar4))
    {
      if (pbVar4 < (unsigned char *)param_2 + 0xF8)
      {
        iVar5 = 0;
        *param_2 = (int)pbVar4;
        bVar3 = *pbVar4;
        while (bVar3 == 0)
        {
          iVar5 = iVar5 + 1;
          bVar3 = pbVar4[iVar5];
        }
        param_2[1] = iVar5;
      }
      else
      {
        param_2[1] = 0;
        *param_2 = (int)((unsigned char *)param_2 + 8);
      }
    }
    *(unsigned int *)pbVar1 = *(unsigned int *)pbVar1 + (uVar6 - param_4);
  }
  result = 1;
  return result;
}

#pragma optimize("s", on)
extern int D_1012ECA4;
extern "C" void __cdecl func_10067531(int);
void func_1006764A(int param_1, int param_2, byte *param_3)
{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x18 + (param_2 - *(int *)(param_1 + 0x10) >> 0xc) * 8);
  *piVar1 = *piVar1 + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (D_1012ECA4 = D_1012ECA4 + 1, D_1012ECA4 == 0x20)) {
    func_10067531(0x10);
  }
  return;
}
#pragma optimize("", on)

#pragma optimize("sy", on)
void* __cdecl func_100675F3(unsigned int ptr,int** block,unsigned int* page) {
 int* p=&D_10070970;
 do {
    if(ptr>static_cast<unsigned int>(p[4]) && ptr<static_cast<unsigned int>(p[5])){
      if((ptr&15) || (ptr&4095)<256)return 0;
      *block=p;unsigned int base=ptr&~4095u;int offset=static_cast<int>(ptr-base);*page=base;offset-=256;return reinterpret_cast<void*>(base+8+(offset>>4));
    }
    p=reinterpret_cast<int*>(p[0]);
 }while(p!=&D_10070970);
 return 0;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern unsigned char* D_10070974;
extern int D_1012ECA4;
extern "C" int (__stdcall *_imp__VirtualFree)(void*,unsigned int,unsigned int);
extern "C" void __cdecl func_100674DB(void*);
void func_10067531(int pages){unsigned char* p=D_10070974;do{if(*(int*)(p+0x10)!=-1){int freed=0;int* entry=(int*)(p+0x2010);for(int offset=0x3ff000;offset>=0;offset-=0x1000,entry-=2){if(*entry==0xf0&&_imp__VirtualFree(*(char**)(p+0x10)+offset,0x1000,0x4000)){*entry=-1;--D_1012ECA4;void* first=*(void**)(p+12);if(!first||first>entry)*(void**)(p+12)=entry;++freed;if(!--pages)break;}}unsigned char* old=p;p=*(unsigned char**)(p+4);if(freed&&*(int*)(old+0x18)==-1){int n=1;int* it=(int*)(old+0x20);for(;n<0x400&&*it==-1;++n,it+=2){}if(n==0x400)func_100674DB(old);}}}while(p!=D_10070974&&pages>0);}
#pragma optimize("", on)
