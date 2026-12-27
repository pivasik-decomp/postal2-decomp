/* 1 function from 0x102162D0 to 0x10216323, found by Ghidra. */
#include "common.h"

class FOutputDevice{public:__declspec(dllimport) void Logf(const wchar_t*,...);};class FOutputDeviceError:public FOutputDevice{};extern __declspec(dllimport) FOutputDeviceError* GError;extern const wchar_t D_102BB480[];
int func_102162D0(u16 c){if((u16)(c-0x30)<=9)return c-0x30;if((u16)(c-0x61)<=5)return c-0x57;if((u16)(c-0x41)<=5)return c-0x37;GError->Logf(D_102BB480,(int)c);return 0;}
