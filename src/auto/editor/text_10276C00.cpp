/* 1 function from 0x10276C00 to 0x10276C20, found by Ghidra. */
#include "common.h"

class FArchive {
public:
    virtual void Slot0()=0;
    virtual void Serialize(void* Data,int Length)=0;
    __declspec(dllimport) FArchive& ByteOrderSerialize(void* Data,int Length);
};
FArchive* __fastcall func_10276C00(FArchive* ar,void*,unsigned int arg) {
    unsigned char b=(unsigned char)arg;
    ar->Serialize(&b,1);
    return ar;
}
