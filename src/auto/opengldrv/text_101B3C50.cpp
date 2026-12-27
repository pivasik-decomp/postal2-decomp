/* 2 functions from 0x101B3C50 to 0x101B3F79, found by Ghidra. */
#include "common.h"

class FMatrix {public: __declspec(dllimport) ~FMatrix();};
void __fastcall func_101B3F70(unsigned char* self) { reinterpret_cast<FMatrix*>(self+0x10)->~FMatrix(); }
