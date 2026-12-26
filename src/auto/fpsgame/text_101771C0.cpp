/* 1 function from 0x101771C0 to 0x101771E1, found by Ghidra. */
#include "common.h"

class FName { public: int Index; };
class UFunction;
class UObject {
public:
    __declspec(dllimport) UFunction* FindFunctionChecked(FName Name, int Global);
};
extern FName D_1019C8CC;
