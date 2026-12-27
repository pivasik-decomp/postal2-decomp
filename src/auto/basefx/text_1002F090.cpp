/* 16 functions from 0x1002F090 to 0x1002FCB1, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

undefined4 func_1002F446(int param_1)
{
  int func_1002C177(...);
  int func_1002BD6F(...);
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)func_1002C177();
    *puVar1 = 0x16;
    func_1002BD6F();
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 0x10);
}

void func_1002F568(void) {
    int func_1002F571(...);
    func_1002F571(1);
}

void func_1002F64C(void) {
    int func_1002BF14(...);
    func_1002BF14(1);
}

#pragma optimize("s",on)
#pragma optimize("y",off)
void func_1002F655(int param_1)
{
  extern undefined4 D_10040D94;
  int func_1002B416(...);
  extern undefined4 D_10040D98;
  extern undefined4 D_10040D9C;
  extern undefined4 D_10040DA0;
  extern undefined4 D_10040DA4;
  extern undefined4 D_10040DA8;
  extern undefined4 D_10040DAC;
  extern undefined4 D_10040DC0;
  extern undefined4 D_10040DC4;
  extern undefined4 D_10040DC8;
  extern undefined4 D_10040DCC;
  extern undefined4 D_10040DD0;
  extern undefined4 D_10040DD4;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc) != D_10040D94) {
      func_1002B416(*(int *)(param_1 + 0xc));
    }
    if (*(int *)(param_1 + 0x10) != D_10040D98) {
      func_1002B416(*(int *)(param_1 + 0x10));
    }
    if (*(int *)(param_1 + 0x14) != D_10040D9C) {
      func_1002B416(*(int *)(param_1 + 0x14));
    }
    if (*(int *)(param_1 + 0x18) != D_10040DA0) {
      func_1002B416(*(int *)(param_1 + 0x18));
    }
    if (*(int *)(param_1 + 0x1c) != D_10040DA4) {
      func_1002B416(*(int *)(param_1 + 0x1c));
    }
    if (*(int *)(param_1 + 0x20) != D_10040DA8) {
      func_1002B416(*(int *)(param_1 + 0x20));
    }
    if (*(int *)(param_1 + 0x24) != D_10040DAC) {
      func_1002B416(*(int *)(param_1 + 0x24));
    }
    if (*(int *)(param_1 + 0x38) != D_10040DC0) {
      func_1002B416(*(int *)(param_1 + 0x38));
    }
    if (*(int *)(param_1 + 0x3c) != D_10040DC4) {
      func_1002B416(*(int *)(param_1 + 0x3c));
    }
    if (*(int *)(param_1 + 0x40) != D_10040DC8) {
      func_1002B416(*(int *)(param_1 + 0x40));
    }
    if (*(int *)(param_1 + 0x44) != D_10040DCC) {
      func_1002B416(*(int *)(param_1 + 0x44));
    }
    if (*(int *)(param_1 + 0x48) != D_10040DD0) {
      func_1002B416(*(int *)(param_1 + 0x48));
    }
    if (*(int *)(param_1 + 0x4c) != D_10040DD4) {
      func_1002B416(*(int *)(param_1 + 0x4c));
    }
  }
  return;
}

#pragma optimize("s",on)
#pragma optimize("y",off)
void func_1002F751(int *param_1)
{
  extern undefined4 D_10040D88;
  int func_1002B416(...);
  extern undefined4 D_10040D8C;
  extern undefined4 D_10040D90;
  extern undefined4 D_10040DB8;
  extern undefined4 D_10040DBC;
  if (param_1 != (int *)0x0) {
    if (*param_1 != D_10040D88) {
      func_1002B416(*param_1);
    }
    if (param_1[1] != D_10040D8C) {
      func_1002B416(param_1[1]);
    }
    if (param_1[2] != D_10040D90) {
      func_1002B416(param_1[2]);
    }
    if (param_1[0xc] != D_10040DB8) {
      func_1002B416(param_1[0xc]);
    }
    if (param_1[0xd] != D_10040DBC) {
      func_1002B416(param_1[0xd]);
    }
  }
  return;
}
#pragma optimize("",on)

#pragma optimize("",on)

void func_1002F7B8(undefined4 *param_1)
{
  int func_1002B416(...);
  if (param_1 != (undefined4 *)0x0) {
    func_1002B416(param_1[1]);
    func_1002B416(param_1[2]);
    func_1002B416(param_1[3]);
    func_1002B416(param_1[4]);
    func_1002B416(param_1[5]);
    func_1002B416(param_1[6]);
    func_1002B416(*param_1);
    func_1002B416(param_1[8]);
    func_1002B416(param_1[9]);
    func_1002B416(param_1[10]);
    func_1002B416(param_1[0xb]);
    func_1002B416(param_1[0xc]);
    func_1002B416(param_1[0xd]);
    func_1002B416(param_1[7]);
    func_1002B416(param_1[0xe]);
    func_1002B416(param_1[0xf]);
    func_1002B416(param_1[0x10]);
    func_1002B416(param_1[0x11]);
    func_1002B416(param_1[0x12]);
    func_1002B416(param_1[0x13]);
    func_1002B416(param_1[0x14]);
    func_1002B416(param_1[0x15]);
    func_1002B416(param_1[0x16]);
    func_1002B416(param_1[0x17]);
    func_1002B416(param_1[0x18]);
    func_1002B416(param_1[0x19]);
    func_1002B416(param_1[0x1a]);
    func_1002B416(param_1[0x1b]);
    func_1002B416(param_1[0x1c]);
    func_1002B416(param_1[0x1d]);
    func_1002B416(param_1[0x1e]);
    func_1002B416(param_1[0x1f]);
    func_1002B416(param_1[0x20]);
    func_1002B416(param_1[0x21]);
    func_1002B416(param_1[0x22]);
    func_1002B416(param_1[0x23]);
    func_1002B416(param_1[0x24]);
    func_1002B416(param_1[0x25]);
    func_1002B416(param_1[0x26]);
    func_1002B416(param_1[0x27]);
    func_1002B416(param_1[0x28]);
    func_1002B416(param_1[0x29]);
    func_1002B416(param_1[0x2a]);
    func_1002B416(param_1[0x2e]);
    func_1002B416(param_1[0x2f]);
    func_1002B416(param_1[0x30]);
    func_1002B416(param_1[0x31]);
    func_1002B416(param_1[0x32]);
    func_1002B416(param_1[0x33]);
    func_1002B416(param_1[0x2d]);
    func_1002B416(param_1[0x35]);
    func_1002B416(param_1[0x36]);
    func_1002B416(param_1[0x37]);
    func_1002B416(param_1[0x38]);
    func_1002B416(param_1[0x39]);
    func_1002B416(param_1[0x3a]);
    func_1002B416(param_1[0x34]);
    func_1002B416(param_1[0x3b]);
    func_1002B416(param_1[0x3c]);
    func_1002B416(param_1[0x3d]);
    func_1002B416(param_1[0x3e]);
    func_1002B416(param_1[0x3f]);
    func_1002B416(param_1[0x40]);
    func_1002B416(param_1[0x41]);
    func_1002B416(param_1[0x42]);
    func_1002B416(param_1[0x43]);
    func_1002B416(param_1[0x44]);
    func_1002B416(param_1[0x45]);
    func_1002B416(param_1[0x46]);
    func_1002B416(param_1[0x47]);
    func_1002B416(param_1[0x48]);
    func_1002B416(param_1[0x49]);
    func_1002B416(param_1[0x4a]);
    func_1002B416(param_1[0x4b]);
    func_1002B416(param_1[0x4c]);
    func_1002B416(param_1[0x4d]);
    func_1002B416(param_1[0x4e]);
    func_1002B416(param_1[0x4f]);
    func_1002B416(param_1[0x50]);
    func_1002B416(param_1[0x51]);
    func_1002B416(param_1[0x52]);
    func_1002B416(param_1[0x53]);
    func_1002B416(param_1[0x54]);
    func_1002B416(param_1[0x55]);
    func_1002B416(param_1[0x56]);
    func_1002B416(param_1[0x57]);
    func_1002B416(param_1[0x58]);
  }
  return;
}

#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int* func_1002C177();
extern int D_10044744;
extern char* D_10042C48[];
extern "C" void func_1002BD6F();
int func_1002F46A(int fd) {
    if(fd==-2) {
        *func_1002C177()=9;
        goto no;
    }
    if(fd<0 || (unsigned int)fd>=(unsigned int)D_10044744) {
        *func_1002C177()=9; func_1002BD6F();
        goto no;
    }
    return D_10042C48[fd>>5][(fd&31)*64+4]&0x40;
no: return 0;
}

#pragma optimize("",on)
