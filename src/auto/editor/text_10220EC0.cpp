/* 1 function from 0x10220EC0 to 0x10220ED8, found by Ghidra. */
#include "common.h"

class FArchive {
public:
    virtual void Slot0()=0;
    virtual void Serialize(void* Data,int Length)=0;
    __declspec(dllimport) FArchive& ByteOrderSerialize(void* Data,int Length);
};
FArchive* func_10220EC0(FArchive* ar,unsigned char* v) {ar->Serialize(v,1);return ar;}
