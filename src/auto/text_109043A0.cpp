/* 1 function from 0x109043A0 to 0x1090444B, found by Ghidra. */
#include "common.h"

class FArray{public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) FArray();__declspec(dllimport) ~FArray();};
inline void* operator new(unsigned,void* p){return p;}
struct ArrayCore{void* Data;int Num,Max;void D_1090121C();void D_109012E4(const ArrayCore&);__forceinline ArrayCore(){__assume(this);new(this)FArray;}__forceinline ArrayCore(const ArrayCore& b){D_109012E4(b);}~ArrayCore();};
class FString{public:void* Data;int Num,Max;__declspec(dllimport) FString();__declspec(dllimport) FString(const FString&);__declspec(dllimport) FString(const wchar_t*);__declspec(dllimport) ~FString();};
struct NestedMap:ArrayCore{int* Hash;int HashCount;void D_109012D5();__forceinline NestedMap(const NestedMap& b):ArrayCore(b){Hash=0;HashCount=b.HashCount;D_109012D5();}};struct func_109043A0{int HashNext;FString Key;NestedMap Value;func_109043A0(const func_109043A0&);};
#pragma optimize("",off)
func_109043A0::func_109043A0(const func_109043A0& b):HashNext(b.HashNext),Key(b.Key),Value(b.Value){}
#pragma optimize("",on)
