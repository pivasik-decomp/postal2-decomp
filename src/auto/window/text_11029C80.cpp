/* 1 function from 0x11029C80 to 0x11029CB9, found by Ghidra. */
#include "common.h"

class FString{public:int x[3];__declspec(dllimport) FString(const FString&);__declspec(dllimport) ~FString();};
struct P {u32 a[4];};
struct func_11029C80{u32 a;P p;FString str;u32 b,c;func_11029C80(const func_11029C80&);};
func_11029C80::func_11029C80(const func_11029C80& other):a(other.a),p(other.p),str(other.str),b(other.b),c(other.c){}
