/* 1 function from 0x10913C30 to 0x10913D41, found by Ghidra. */
#include "common.h"

#include <malloc.h>
extern __declspec(dllimport) int GUnicodeOS;
__declspec(dllimport) const wchar_t* appBaseDir();
__declspec(dllimport) int winGetSizeANSI(const wchar_t*);
__declspec(dllimport) char* winToANSI(char*,const wchar_t*,int);
extern "C" unsigned long (__stdcall *_imp__GetModuleFileNameW)(void*,wchar_t*,unsigned long);
extern "C" unsigned long (__stdcall *_imp__GetModuleFileNameA)(void*,char*,unsigned long);
extern "C" void* (__stdcall *_imp__ShellExecuteW)(void*,const wchar_t*,const wchar_t*,const wchar_t*,const wchar_t*,int);
extern "C" void* (__stdcall *_imp__ShellExecuteA)(void*,const char*,const char*,const char*,const char*,int);
extern const wchar_t D_109223A0[],D_109219B0[];
extern const char D_10924FB0[],D_10921A84[];
#pragma optimize("",off)
void func_10913C30() {
    if(GUnicodeOS) {
        wchar_t file[260];
        _imp__GetModuleFileNameW(0,file,260);
        _imp__ShellExecuteW(0,D_109223A0,file,D_109219B0,appBaseDir(),1);
    } else {
        char file[256];
        _imp__GetModuleFileNameA(0,file,256);
        
        _imp__ShellExecuteA(0,D_10924FB0,file,D_10921A84,winToANSI(!winGetSizeANSI(appBaseDir()) ? 0 : (char*)_alloca((winGetSizeANSI(appBaseDir())+7)&~7),appBaseDir(),winGetSizeANSI(appBaseDir())),1);
    }
}
#pragma optimize("",on)
