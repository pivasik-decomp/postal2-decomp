/* 1 function from 0x109051B0 to 0x10905226, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
extern int D_1092350C;extern const wchar_t D_10923514[];__declspec(dllimport) const wchar_t* appTimestamp();enum EName{NAME_Log=0x2f8};class FOutputDevice{public:void* vptr;__declspec(dllimport) void Logf(EName,const wchar_t*,...);};struct File{virtual ~File();};struct func_109051B0:FOutputDevice{File* file;~func_109051B0();};func_109051B0::~func_109051B0(){vptr=&D_1092350C;if(file){Logf(NAME_Log,D_10923514,appTimestamp());delete file;file=0;}}
#pragma optimize("",on)
