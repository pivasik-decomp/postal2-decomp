/* 1 function from 0x107092F0 to 0x107092FF, found by Ghidra. */
#include "common.h"

enum ENoInit{NoInit=0};template<class T>class TArray{public:__declspec(dllimport) TArray(ENoInit);};
struct func_107092F0:TArray<u8> { func_107092F0(); };
func_107092F0::func_107092F0():TArray<u8>(NoInit){}
