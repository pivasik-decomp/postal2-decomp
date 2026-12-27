/* 1 function from 0x10905410 to 0x10905472, found by Ghidra. */
#include "common.h"

class FString{public:void* Data;int Num,Max;__declspec(dllimport) FString(const wchar_t*);__declspec(dllimport) ~FString();};struct NativeTail{char data[0x14];void D_10901299();__forceinline ~NativeTail(){NativeTail* member=this;member->D_10901299();}};struct func_10905410{int HashNext;FString Key;NativeTail Value;~func_10905410();};
#pragma optimize("",off)
func_10905410::~func_10905410(){}
#pragma optimize("",on)
