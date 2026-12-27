/* 1 function from 0x10905390 to 0x109053F2, found by Ghidra. */
#include "common.h"

class FString{public:void* Data;int Num,Max;__declspec(dllimport) FString(const wchar_t*);__declspec(dllimport) ~FString();};struct NativeTail{char data[0x14];void D_10901596();__forceinline ~NativeTail(){NativeTail* member=this;member->D_10901596();}};struct func_10905390{int HashNext;FString Key;NativeTail Value;~func_10905390();};
#pragma optimize("",off)
func_10905390::~func_10905390(){}
#pragma optimize("",on)
