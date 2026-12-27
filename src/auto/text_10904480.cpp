/* 1 function from 0x10904480 to 0x10904515, found by Ghidra. */
#include "common.h"

class FArray{public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) FArray();__declspec(dllimport) ~FArray();};
inline void* operator new(unsigned,void* p){return p;}
struct ArrayCore{void* Data;int Num,Max;void D_1090121C();void D_109012E4(const ArrayCore&);__forceinline ArrayCore(){__assume(this);new(this)FArray;}__forceinline ArrayCore(const ArrayCore& b){D_109012E4(b);}~ArrayCore();};
class FString{public:void* Data;int Num,Max;__declspec(dllimport) FString();__declspec(dllimport) FString(const FString&);__declspec(dllimport) FString(const wchar_t*);__declspec(dllimport) ~FString();};
struct NestedMap:ArrayCore{int* Hash;int HashCount;void D_109012D5();__forceinline NestedMap(const NestedMap& b):ArrayCore(b){Hash=0;HashCount=b.HashCount;D_109012D5();}};struct func_10904480{int HashNext;FString Key;NestedMap Value;func_10904480(const wchar_t*,const NestedMap&);};
#pragma optimize("",off)
func_10904480::func_10904480(const wchar_t* k,const NestedMap& v):Key(k),Value(v){}
#pragma optimize("",on)
