/* 1 function from 0x10913340 to 0x109134E3, found by Ghidra. */
#include "common.h"

struct HWND__; typedef HWND__* HWND;
extern __declspec(dllimport) int GUnicodeOS;
extern "C" int (__stdcall *_imp__SendMessageA)(HWND,unsigned int,unsigned int,int);
extern "C" int (__stdcall *_imp__SendMessageW)(HWND,unsigned int,unsigned int,int);

class WWindow {public: __declspec(dllimport) operator HWND() const;};
class WDialog {public: __declspec(dllimport) virtual void OnInitDialog();};
struct Dialog : WDialog {
    void func_10913340();
};
#pragma optimize("",off)
void Dialog::func_10913340() {
    WDialog::OnInitDialog();
    GUnicodeOS ? _imp__SendMessageW(*reinterpret_cast<WWindow*>((char*)this+0x44),0xf1,1,0) : _imp__SendMessageA(*reinterpret_cast<WWindow*>((char*)this+0x44),0xf1,1,0);
    GUnicodeOS ? _imp__SendMessageW(*reinterpret_cast<WWindow*>((char*)this+0xd8),0xf1,1,0) : _imp__SendMessageA(*reinterpret_cast<WWindow*>((char*)this+0xd8),0xf1,1,0);
    GUnicodeOS ? _imp__SendMessageW(*reinterpret_cast<WWindow*>((char*)this+0x16c),0xf1,0,0) : _imp__SendMessageA(*reinterpret_cast<WWindow*>((char*)this+0x16c),0xf1,0,0);
    GUnicodeOS ? _imp__SendMessageW(*reinterpret_cast<WWindow*>((char*)this+0x200),0xf1,1,0) : _imp__SendMessageA(*reinterpret_cast<WWindow*>((char*)this+0x200),0xf1,1,0);
    GUnicodeOS ? _imp__SendMessageW(*reinterpret_cast<WWindow*>((char*)this+0x294),0xf1,1,0) : _imp__SendMessageA(*reinterpret_cast<WWindow*>((char*)this+0x294),0xf1,1,0);
}
#pragma optimize("",on)
