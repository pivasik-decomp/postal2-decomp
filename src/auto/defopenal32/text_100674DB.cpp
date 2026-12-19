/* 7 functions from 0x100674DB to 0x10067A64, found by Ghidra. */
#include "common.h"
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
  unsigned char *pbVar1;
  unsigned char *pbVar4;
  int iVar5;
  unsigned char bVar3;
  unsigned int uVar6;

  uVar6 = *param_3;
  pbVar1 = (unsigned char *)((char *)param_1 + 0x18 + (((char *)param_2 - (char *)param_1[4]) >> 12) * 8);
  if (param_4 < uVar6)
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
      return 0;
    }
    for (pbVar4 = param_3 + uVar6; (pbVar4 < param_3 + param_4 && (*pbVar4 == 0)); pbVar4++)
    {
    }
    if (pbVar4 != param_3 + param_4)
    {
      return 0;
    }
    *param_3 = (unsigned char)param_4;
    if ((param_3 <= (unsigned char *)*param_2) && ((unsigned char *)*param_2 < param_3 + param_4))
    {
      if (param_3 + param_4 < (unsigned char *)param_2 + 0xF8)
      {
        iVar5 = 0;
        *param_2 = (int)(param_3 + param_4);
        bVar3 = *(param_3 + param_4);
        while (bVar3 == 0)
        {
          iVar5 = iVar5 + 1;
          bVar3 = param_3[param_4 + iVar5];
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
  return 1;
}

