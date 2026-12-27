/* 1 function from 0x10907080 to 0x1090710A, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
class FOutputDevice{public:__declspec(dllimport) void Logf(const wchar_t*,...);};__declspec(dllimport) const wchar_t* LocalizeError(const char*,const wchar_t*,const wchar_t*);extern wchar_t D_10922E74[];extern "C" int (__stdcall* _imp__CloseHandle)(void*);extern char D_10924378[];struct Archive{virtual void slot0();virtual void slot1();virtual void slot2();virtual void slot3();virtual void slot4();virtual void slot5();virtual void slot6();virtual void slot7();virtual void slot8();virtual void slot9();virtual void slot10();virtual void slot11();virtual void slot12();virtual void slot13();virtual void slot14();virtual void slot15();virtual void slot16();virtual void slot17();virtual void slot18();virtual void Flush();char pad1[0x28];int error;char pad2[0xc];void* handle;FOutputDevice* errorOut;int pos;int func_10907080();};
int Archive::func_10907080(){Flush();if(handle&&!_imp__CloseHandle(handle)){error=1;errorOut->Logf(LocalizeError(D_10924378,D_10922E74,0));}handle=0;return error==0;}
#pragma optimize("",on)
