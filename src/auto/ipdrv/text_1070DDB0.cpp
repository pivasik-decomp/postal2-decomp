/* 1 function from 0x1070DDB0 to 0x1070DE1E, found by Ghidra. */
#include "common.h"

struct NativeArray{void* Data;int Num,Max;__forceinline NativeArray(){Data=0;Num=0;Max=0;}~NativeArray();};template<class T> struct TArray{void* Data;int Num,Max;__declspec(dllimport) TArray();__declspec(dllimport) ~TArray();};struct func_1070DDB0{int word0,word4;NativeArray array8;TArray<unsigned char> bytes14;func_1070DDB0(int);};
func_1070DDB0::func_1070DDB0(int arg):word0(arg),word4(0){}
