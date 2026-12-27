/* 1 function from 0x10277220 to 0x10277293, found by Ghidra. */
#include "common.h"

enum EName{NAME_Log=0x2f8};class FOutputDevice{public:__declspec(dllimport) void Logf(EName,const wchar_t*,...);__declspec(dllimport) void Log(const wchar_t*);};extern __declspec(dllimport) FOutputDevice* GLog;__declspec(dllimport) int appGetVarArgs(wchar_t*,int,const wchar_t*&);void func_10277220(char* self,const wchar_t* fmt,...){wchar_t buf[4096];appGetVarArgs(buf,4096,fmt);GLog->Logf(NAME_Log,buf);void* p=*(void**)(self+0x18);if(p)((FOutputDevice*)((char*)p+0x28))->Log(buf);}
