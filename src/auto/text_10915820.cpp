/* 1 function from 0x10915820 to 0x109158D5, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
extern "C" void* D_1090160E(void*,const void*,int);struct Archive{virtual void slot0();virtual void slot1();virtual void slot2();virtual void slot3();virtual void slot4();virtual void slot5();virtual void slot6();virtual void slot7();virtual void slot8();virtual void slot9();virtual void slot10();virtual void slot11();virtual void slot12();virtual void slot13();virtual void slot14();virtual void slot15();virtual void slot16();virtual void slot17();virtual void slot18();virtual void Flush();char pad1[0x40];int pos,used;char buffer[0x1000];void func_10915820(const char*,int);};
void Archive::func_10915820(const char* data,int n){pos+=n;int space;while(n>(space=0x1000-used)){D_1090160E(buffer+used,data,space);used+=space;n-=space;data+=space;Flush();}if(n){D_1090160E(buffer+used,data,n);used+=n;}}
#pragma optimize("",on)
