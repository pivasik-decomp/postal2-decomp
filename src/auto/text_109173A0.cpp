/* 1 function from 0x109173A0 to 0x10917531, found by Ghidra. */
#include "common.h"

struct HWND__; typedef HWND__* HWND;
extern __declspec(dllimport) int GUnicodeOS;
extern "C" int (__stdcall *_imp__SendMessageA)(HWND,unsigned int,unsigned int,int);
extern "C" int (__stdcall *_imp__SendMessageW)(HWND,unsigned int,unsigned int,int);

typedef void* Handle;
struct MSG {HWND hwnd;unsigned int msg,wparam;int lparam;unsigned int time;int x,y;};
typedef int (__stdcall *DialogProc)(HWND,unsigned int,unsigned int,int);
extern "C" void D_1090151E();
extern Handle D_1092B908;
extern HWND D_1092B90C;
extern int D_1092B910,D_1092B914,D_1092B918;
extern "C" HWND (__stdcall *_imp__CreateDialogParamW)(Handle,const wchar_t*,HWND,DialogProc,int);
extern "C" HWND (__stdcall *_imp__CreateDialogParamA)(Handle,const char*,HWND,DialogProc,int);
extern "C" HWND (__stdcall *_imp__GetDlgItem)(HWND,int);
extern "C" int (__stdcall *_imp__GetSystemMetrics)(int);
extern "C" int (__stdcall *_imp__SetWindowPos)(HWND,HWND,int,int,int,int,unsigned int);
extern "C" int (__stdcall *_imp__UpdateWindow)(HWND);
extern "C" int (__stdcall *_imp__GetMessageW)(MSG*,HWND,unsigned int,unsigned int);
extern "C" int (__stdcall *_imp__GetMessageA)(MSG*,HWND,unsigned int,unsigned int);
extern "C" int (__stdcall *_imp__DispatchMessageW)(const MSG*);
extern "C" int (__stdcall *_imp__DispatchMessageA)(const MSG*);
#pragma optimize("",off)
extern "C" unsigned int __stdcall func_109173A0(void* ignored) {
    D_1092B90C=GUnicodeOS ? _imp__CreateDialogParamW(D_1092B908,(const wchar_t*)0x77,0,reinterpret_cast<DialogProc>(D_1090151E),0)
                           : _imp__CreateDialogParamA(D_1092B908,(const char*)0x77,0,reinterpret_cast<DialogProc>(D_1090151E),0);
    if(D_1092B90C) {
        HWND child=_imp__GetDlgItem(D_1092B90C,0x400);
        if(child) {
            _imp__SetWindowPos(D_1092B90C,(HWND)-1,(_imp__GetSystemMetrics(0)-D_1092B914)/2,(_imp__GetSystemMetrics(1)-D_1092B918)/2,D_1092B914,D_1092B918,0x40);
            _imp__SetWindowPos(D_1092B90C,(HWND)-2,0,0,0,0,3);
            GUnicodeOS?_imp__SendMessageW(child,0x172,0,D_1092B910):_imp__SendMessageA(child,0x172,0,D_1092B910);
            _imp__UpdateWindow(D_1092B90C);
            MSG message;
            while(GUnicodeOS?_imp__GetMessageW(&message,0,0,0):_imp__GetMessageA(&message,0,0,0)) {
                GUnicodeOS?_imp__DispatchMessageW(&message):_imp__DispatchMessageA(&message);
            }
        }
    }
    return 0;
}
#pragma optimize("",on)

