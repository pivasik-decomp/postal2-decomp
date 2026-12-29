/* 1 function from 0x1070DC00 to 0x1070DC16, found by Ghidra. */
#include "common.h"

struct Archive {virtual void slot0();virtual void Serialize(void*,int);};
extern "C" unsigned char func_1070DC00(Archive* a){unsigned char v;a->Serialize(&v,1);return v;}
