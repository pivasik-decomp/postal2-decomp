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


struct File_1002F4BE {
    char *ptr;
    int cnt;
    char *base;
    int flag;
};
extern "C" int __cdecl func_1002F571(int flag);
extern "C" int __cdecl func_1002F504(File_1002F4BE *stream);
extern "C" int __cdecl func_1002F446(File_1002F4BE *stream);
extern "C" int __cdecl func_1003270B(int fh);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_1002F4BE(File_1002F4BE *stream) {
    if (!stream)
        return func_1002F571(0);
    if (func_1002F504(stream) != 0)
        return -1;
    if (stream->flag & 0x4000)
        return func_1003270B(func_1002F446(stream)) ? -1 : 0;
    return 0;
}
#pragma optimize("", on)



extern "C" int D_10043684;
extern "C" int D_10040DE4;
extern "C" int D_10043688;
extern "C" int __stdcall func_10033AC6(int);

extern "C" __declspec(naked) int __cdecl func_1002FB38(void) {
    __asm {
        push ebp
        mov ebp, esp
        and dword ptr D_10043684, 0
        sub esp, 0x1c
        push ebx
        xor ebx, ebx
        inc ebx
        or dword ptr D_10040DE4, ebx
        push 0xa
        call func_10033AC6
        test eax, eax
        je done_zero
        xor ecx, ecx
        mov dword ptr D_10043684, ebx
        xor eax, eax
        cpuid
        push esi
        mov esi, dword ptr D_10040DE4
        push edi
        lea edi, [ebp-0x1c]
        or esi, 2
        mov dword ptr [edi], eax
        mov dword ptr [edi+4], ebx
        mov dword ptr [edi+8], ecx
        mov dword ptr [edi+0xc], edx
        mov eax, dword ptr [ebp-0x1c]
        mov ecx, dword ptr [ebp-0x10]
        mov dword ptr [ebp-0xc], eax
        xor ecx, 0x49656e69
        mov eax, dword ptr [ebp-0x14]
        xor eax, 0x6c65746e
        mov dword ptr D_10040DE4, esi
        or ecx, eax
        mov eax, dword ptr [ebp-0x18]
        xor eax, 0x756e6547
        or ecx, eax
        neg ecx
        push 1
        sbb cl, cl
        pop eax
        inc cl
        push 0
        pop ecx
        cpuid
        mov dword ptr [edi], eax
        mov dword ptr [edi+4], ebx
        mov dword ptr [edi+8], ecx
        mov dword ptr [edi+0xc], edx
        mov ecx, dword ptr [ebp-0x14]
        mov dword ptr [ebp-0x8], ecx
        je not_intel
        mov eax, dword ptr [ebp-0x1c]
        and eax, 0xfff3ff0
        cmp eax, 0x106c0
        je is_atom
        cmp eax, 0x20660
        je is_atom
        cmp eax, 0x20670
        je is_atom
        cmp eax, 0x30650
        je is_atom
        cmp eax, 0x30660
        je is_atom
        cmp eax, 0x30670
        jne not_intel
    is_atom:
        mov edi, dword ptr D_10043688
        or edi, 1
        mov dword ptr D_10043688, edi
        jmp check_leaf7
    not_intel:
        mov edi, dword ptr D_10043688
    check_leaf7:
        cmp dword ptr [ebp-0xc], 7
        jl no_leaf7
        push 7
        xor ecx, ecx
        lea esi, [ebp-0x1c]
        pop eax
        cpuid
        mov dword ptr [esi], eax
        mov eax, esi
        mov esi, dword ptr D_10040DE4
        mov dword ptr [eax+4], ebx
        mov dword ptr [eax+8], ecx
        mov ecx, dword ptr [ebp-0x8]
        mov dword ptr [eax+0xc], edx
        mov eax, dword ptr [ebp-0x18]
        test eax, 0x200
        je check_sse42
        or edi, 2
        mov dword ptr D_10043688, edi
        jmp check_sse42
    no_leaf7:
        xor eax, eax
    check_sse42:
        test ecx, 0x100000
        je done_pop
        or esi, 4
        mov dword ptr D_10043684, 2
        mov dword ptr D_10040DE4, esi
        test ecx, 0x8000000
        je done_pop
        test ecx, 0x10000000
        je done_pop
        or esi, 8
        mov dword ptr D_10043684, 3
        mov dword ptr D_10040DE4, esi
        test al, 0x20
        je done_pop
        or esi, 0x20
        mov dword ptr D_10043684, 5
        mov dword ptr D_10040DE4, esi
    done_pop:
        pop edi
        pop esi
    done_zero:
        xor eax, eax
        pop ebx
        mov esp, ebp
        pop ebp
        ret
    }
}
