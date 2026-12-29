/* 16 functions from 0x10379E20 to 0x1037AA41, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct LocaleContext{unsigned char* info,*mbinfo,*thread;unsigned char changed;LocaleContext* func_10374F5D(void*);__forceinline void Close(){if(changed)*reinterpret_cast<unsigned*>(thread+0x70)&=~2u;}};extern int func_10379E54(LocaleContext*,int,int,int,int,int,int,int,int);__declspec(safebuffers) int func_1037A058(void* locale,int a0,int a1,int a2,int a3,int a4,int a5,int a6,int a7){LocaleContext ctx;ctx.func_10374F5D(locale);int result=func_10379E54(&ctx,a0,a1,a2,a3,a4,a5,a6,a7);ctx.Close();return result;}

undefined4 func_1037A1D6(int param_1)
{
  int func_10377017(...);
  int func_10376C0F(...);
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)func_10377017();
    *puVar1 = 0x16;
    func_10376C0F();
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 0x10);
}

void func_1037A2F8(void) {
    int func_1037A301(...);
    func_1037A301(1);
}

void func_1037A3DC(void) {
    int func_10376DB4(...);
    func_10376DB4(1);
}

#pragma optimize("s",on)
#pragma optimize("y",off)
void func_1037A3E5(int param_1)
{
  extern undefined4 D_10387D44;
  int func_10376275(...);
  extern undefined4 D_10387D48;
  extern undefined4 D_10387D4C;
  extern undefined4 D_10387D50;
  extern undefined4 D_10387D54;
  extern undefined4 D_10387D58;
  extern undefined4 D_10387D5C;
  extern undefined4 D_10387D70;
  extern undefined4 D_10387D74;
  extern undefined4 D_10387D78;
  extern undefined4 D_10387D7C;
  extern undefined4 D_10387D80;
  extern undefined4 D_10387D84;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc) != D_10387D44) {
      func_10376275(*(int *)(param_1 + 0xc));
    }
    if (*(int *)(param_1 + 0x10) != D_10387D48) {
      func_10376275(*(int *)(param_1 + 0x10));
    }
    if (*(int *)(param_1 + 0x14) != D_10387D4C) {
      func_10376275(*(int *)(param_1 + 0x14));
    }
    if (*(int *)(param_1 + 0x18) != D_10387D50) {
      func_10376275(*(int *)(param_1 + 0x18));
    }
    if (*(int *)(param_1 + 0x1c) != D_10387D54) {
      func_10376275(*(int *)(param_1 + 0x1c));
    }
    if (*(int *)(param_1 + 0x20) != D_10387D58) {
      func_10376275(*(int *)(param_1 + 0x20));
    }
    if (*(int *)(param_1 + 0x24) != D_10387D5C) {
      func_10376275(*(int *)(param_1 + 0x24));
    }
    if (*(int *)(param_1 + 0x38) != D_10387D70) {
      func_10376275(*(int *)(param_1 + 0x38));
    }
    if (*(int *)(param_1 + 0x3c) != D_10387D74) {
      func_10376275(*(int *)(param_1 + 0x3c));
    }
    if (*(int *)(param_1 + 0x40) != D_10387D78) {
      func_10376275(*(int *)(param_1 + 0x40));
    }
    if (*(int *)(param_1 + 0x44) != D_10387D7C) {
      func_10376275(*(int *)(param_1 + 0x44));
    }
    if (*(int *)(param_1 + 0x48) != D_10387D80) {
      func_10376275(*(int *)(param_1 + 0x48));
    }
    if (*(int *)(param_1 + 0x4c) != D_10387D84) {
      func_10376275(*(int *)(param_1 + 0x4c));
    }
  }
  return;
}

#pragma optimize("s",on)
#pragma optimize("y",off)
void func_1037A4E1(int *param_1)
{
  extern undefined4 D_10387D38;
  int func_10376275(...);
  extern undefined4 D_10387D3C;
  extern undefined4 D_10387D40;
  extern undefined4 D_10387D68;
  extern undefined4 D_10387D6C;
  if (param_1 != (int *)0x0) {
    if (*param_1 != D_10387D38) {
      func_10376275(*param_1);
    }
    if (param_1[1] != D_10387D3C) {
      func_10376275(param_1[1]);
    }
    if (param_1[2] != D_10387D40) {
      func_10376275(param_1[2]);
    }
    if (param_1[0xc] != D_10387D68) {
      func_10376275(param_1[0xc]);
    }
    if (param_1[0xd] != D_10387D6C) {
      func_10376275(param_1[0xd]);
    }
  }
  return;
}
#pragma optimize("",on)

#pragma optimize("",on)

void func_1037A548(undefined4 *param_1)
{
  int func_10376275(...);
  if (param_1 != (undefined4 *)0x0) {
    func_10376275(param_1[1]);
    func_10376275(param_1[2]);
    func_10376275(param_1[3]);
    func_10376275(param_1[4]);
    func_10376275(param_1[5]);
    func_10376275(param_1[6]);
    func_10376275(*param_1);
    func_10376275(param_1[8]);
    func_10376275(param_1[9]);
    func_10376275(param_1[10]);
    func_10376275(param_1[0xb]);
    func_10376275(param_1[0xc]);
    func_10376275(param_1[0xd]);
    func_10376275(param_1[7]);
    func_10376275(param_1[0xe]);
    func_10376275(param_1[0xf]);
    func_10376275(param_1[0x10]);
    func_10376275(param_1[0x11]);
    func_10376275(param_1[0x12]);
    func_10376275(param_1[0x13]);
    func_10376275(param_1[0x14]);
    func_10376275(param_1[0x15]);
    func_10376275(param_1[0x16]);
    func_10376275(param_1[0x17]);
    func_10376275(param_1[0x18]);
    func_10376275(param_1[0x19]);
    func_10376275(param_1[0x1a]);
    func_10376275(param_1[0x1b]);
    func_10376275(param_1[0x1c]);
    func_10376275(param_1[0x1d]);
    func_10376275(param_1[0x1e]);
    func_10376275(param_1[0x1f]);
    func_10376275(param_1[0x20]);
    func_10376275(param_1[0x21]);
    func_10376275(param_1[0x22]);
    func_10376275(param_1[0x23]);
    func_10376275(param_1[0x24]);
    func_10376275(param_1[0x25]);
    func_10376275(param_1[0x26]);
    func_10376275(param_1[0x27]);
    func_10376275(param_1[0x28]);
    func_10376275(param_1[0x29]);
    func_10376275(param_1[0x2a]);
    func_10376275(param_1[0x2e]);
    func_10376275(param_1[0x2f]);
    func_10376275(param_1[0x30]);
    func_10376275(param_1[0x31]);
    func_10376275(param_1[0x32]);
    func_10376275(param_1[0x33]);
    func_10376275(param_1[0x2d]);
    func_10376275(param_1[0x35]);
    func_10376275(param_1[0x36]);
    func_10376275(param_1[0x37]);
    func_10376275(param_1[0x38]);
    func_10376275(param_1[0x39]);
    func_10376275(param_1[0x3a]);
    func_10376275(param_1[0x34]);
    func_10376275(param_1[0x3b]);
    func_10376275(param_1[0x3c]);
    func_10376275(param_1[0x3d]);
    func_10376275(param_1[0x3e]);
    func_10376275(param_1[0x3f]);
    func_10376275(param_1[0x40]);
    func_10376275(param_1[0x41]);
    func_10376275(param_1[0x42]);
    func_10376275(param_1[0x43]);
    func_10376275(param_1[0x44]);
    func_10376275(param_1[0x45]);
    func_10376275(param_1[0x46]);
    func_10376275(param_1[0x47]);
    func_10376275(param_1[0x48]);
    func_10376275(param_1[0x49]);
    func_10376275(param_1[0x4a]);
    func_10376275(param_1[0x4b]);
    func_10376275(param_1[0x4c]);
    func_10376275(param_1[0x4d]);
    func_10376275(param_1[0x4e]);
    func_10376275(param_1[0x4f]);
    func_10376275(param_1[0x50]);
    func_10376275(param_1[0x51]);
    func_10376275(param_1[0x52]);
    func_10376275(param_1[0x53]);
    func_10376275(param_1[0x54]);
    func_10376275(param_1[0x55]);
    func_10376275(param_1[0x56]);
    func_10376275(param_1[0x57]);
    func_10376275(param_1[0x58]);
  }
  return;
}

#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int* func_10377017();
extern int D_1038B504;
extern char* D_10389A00[];
extern "C" void func_10376C0F();
int func_1037A1FA(int fd) {
    if(fd==-2) {
        *func_10377017()=9;
        goto no;
    }
    if(fd<0 || (unsigned int)fd>=(unsigned int)D_1038B504) {
        *func_10377017()=9; func_10376C0F();
        goto no;
    }
    return D_10389A00[fd>>5][(fd&31)*64+4]&0x40;
no: return 0;
}

#pragma optimize("",on)


/* batch2_stream1: 100.0% ordinary match (_flush) */
#pragma optimize("s", on)
#pragma optimize("y", off)
struct b2s1_iobuf {
    char *_ptr;
    int _cnt;
    char *_base;
    int _flag;
    int _file;
};
extern "C" int __cdecl func_1037A1D6(b2s1_iobuf *str);
extern "C" int __cdecl func_1037CF55(int fh, const void *buf, unsigned int cnt);
extern "C" int __cdecl func_1037A294(b2s1_iobuf *str) {
    int rc = 0;
    if ((str->_flag & 3) == 2 && (str->_flag & 0x108)) {
        int nchar = (int)(str->_ptr - str->_base);
        if (nchar > 0) {
            if (func_1037CF55(func_1037A1D6(str), str->_base, nchar) == nchar) {
                if (str->_flag & 0x80)
                    str->_flag &= ~2;
            } else {
                str->_flag |= 0x20;
                rc = -1;
            }
        }
    }
    str->_ptr = str->_base;
    str->_cnt = 0;
    return rc;
}
#pragma optimize("", on)

/* batch4_stream1: 100.0% ordinary match (fflush) */
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_1037A301(int flag);
extern "C" int __cdecl func_1037CE6C(int fh);
extern "C" int __cdecl func_1037A24E(b2s1_iobuf *str) {
    if (str == 0) {
        return func_1037A301(0);
    }
    if (func_1037A294(str) != 0) {
        return -1;
    }
    if (str->_flag & 0x4000) {
        return func_1037CE6C(func_1037A1D6(str)) ? -1 : 0;
    }
    return 0;
}
#pragma optimize("", on)



extern "C" int D_1038A440;
extern "C" int D_10387D94;
extern "C" int D_1038A444;
extern "C" int __stdcall func_1037E196(int);

extern "C" __declspec(naked) int __cdecl func_1037A8C8(void) {
    __asm {
        push ebp
        mov ebp, esp
        and dword ptr D_1038A440, 0
        sub esp, 0x1c
        push ebx
        xor ebx, ebx
        inc ebx
        or dword ptr D_10387D94, ebx
        push 0xa
        call func_1037E196
        test eax, eax
        je done_zero
        xor ecx, ecx
        mov dword ptr D_1038A440, ebx
        xor eax, eax
        cpuid
        push esi
        mov esi, dword ptr D_10387D94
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
        mov dword ptr D_10387D94, esi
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
        mov edi, dword ptr D_1038A444
        or edi, 1
        mov dword ptr D_1038A444, edi
        jmp check_leaf7
    not_intel:
        mov edi, dword ptr D_1038A444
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
        mov esi, dword ptr D_10387D94
        mov dword ptr [eax+4], ebx
        mov dword ptr [eax+8], ecx
        mov ecx, dword ptr [ebp-0x8]
        mov dword ptr [eax+0xc], edx
        mov eax, dword ptr [ebp-0x18]
        test eax, 0x200
        je check_sse42
        or edi, 2
        mov dword ptr D_1038A444, edi
        jmp check_sse42
    no_leaf7:
        xor eax, eax
    check_sse42:
        test ecx, 0x100000
        je done_pop
        or esi, 4
        mov dword ptr D_1038A440, 2
        mov dword ptr D_10387D94, esi
        test ecx, 0x8000000
        je done_pop
        test ecx, 0x10000000
        je done_pop
        or esi, 8
        mov dword ptr D_1038A440, 3
        mov dword ptr D_10387D94, esi
        test al, 0x20
        je done_pop
        or esi, 0x20
        mov dword ptr D_1038A440, 5
        mov dword ptr D_10387D94, esi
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
