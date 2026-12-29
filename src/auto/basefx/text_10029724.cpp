/* 6 functions from 0x10029724 to 0x10029B55, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void func_100299F3(void)
{
  int func_10028B6C(...);
  int iVar1;
  
  iVar1 = func_10028B6C();
  if (0 < *(int *)(iVar1 + 0x90)) {
    iVar1 = func_10028B6C();
    *(int *)(iVar1 + 0x90) = *(int *)(iVar1 + 0x90) + -1;
  }
  return;
}

extern "C" unsigned char* func_10028B6C();
extern "C" void func_10029934(int,int,unsigned*,int);
extern "C" void func_10029130(unsigned*,int,int,int,unsigned*,unsigned,int,int);
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int func_10029A0D(unsigned* ex,int estab,int context,int dispatch,unsigned* info,int depth,int marker,unsigned flags) {
 unsigned char* tls=func_10028B6C();
 if(!*reinterpret_cast<int*>(tls+0x3ac) && ex[0]!=0xe06d7363u && ex[0]!=0x80000026u && (info[0]&0x1fffffff)>=0x19930522u && (info[8]&1))return 1;
 if(ex[1]&0x66) {
  if(info[1] && !depth)func_10029934(estab,dispatch,info,-1);
  return 1;
 }
 if(!info[3] && ((info[0]&0x1fffffff)<0x19930521u || !info[7]))return 1;
 if(ex[0]==0xe06d7363u && ex[4]>=3 && ex[5]>0x19930522u) {
  typedef int (__cdecl* Handler)(unsigned*,int,int,int,unsigned*,int,int,unsigned int);
  Handler h=*reinterpret_cast<Handler*>(ex[7]+8);
  if(h)return h(ex,estab,context,dispatch,info,depth,marker,(unsigned char)flags);
 }
 func_10029130(ex,estab,context,dispatch,info,flags,depth,marker);
 return 1;
}
#pragma optimize("",on)

extern "C" int __cdecl func_10029B60(const char *a, const char *b);
extern "C" int __cdecl func_10028182(void);

extern "C" __declspec(naked) int __cdecl func_10029AEE(void*, void*, void*) {
    __asm {
        push ebp
        mov ebp, esp
        push esi
        mov esi, dword ptr [ebp+0x8]
        push edi
        mov eax, dword ptr [esi+0x4]
        test eax, eax
        je ret_one
        lea ecx, [eax+0x8]
        cmp byte ptr [ecx], 0
        je ret_one
        test byte ptr [esi], 0x80
        mov edi, dword ptr [ebp+0xc]
        je check_type
        test byte ptr [edi], 0x10
        jne ret_one
    check_type:
        mov edx, dword ptr [edi+0x4]
        cmp eax, edx
        je check_adj
        lea eax, [edx+0x8]
        push eax
        push ecx
        call func_10029B60
        pop ecx
        pop ecx
        test eax, eax
        je check_adj
    ret_zero:
        xor eax, eax
        jmp epilog
    check_adj:
        test byte ptr [edi], 2
        je check_throw1
        test byte ptr [esi], 8
        je ret_zero
    check_throw1:
        mov eax, dword ptr [ebp+0x10]
        test byte ptr [eax], 1
        je check_throw2
        test byte ptr [esi], 1
        je ret_zero
    check_throw2:
        test byte ptr [eax], 2
        je ret_one
        test byte ptr [esi], 2
        je ret_zero
    ret_one:
        xor eax, eax
        inc eax
    epilog:
        pop edi
        pop esi
        pop ebp
        ret
    }
}

extern "C" __declspec(naked) int __cdecl func_100298E6(void*) {
    __asm {
        push ebp
        mov ebp, esp
        mov eax, dword ptr [ebp+0x8]
        mov eax, dword ptr [eax]
        cmp dword ptr [eax], 0xe0434352
        je dec_cnt
        cmp dword ptr [eax], 0xe0434f4d
        je dec_cnt
        cmp dword ptr [eax], 0xe06d7363
        jne ret_zero
        call func_10028B6C
        and dword ptr [eax+0x90], 0
        jmp func_10028182
    dec_cnt:
        call func_10028B6C
        cmp dword ptr [eax+0x90], 0
        jle ret_zero
        call func_10028B6C
        dec dword ptr [eax+0x90]
    ret_zero:
        xor eax, eax
        pop ebp
        ret
    }
}
