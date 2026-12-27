/* 1 function from 0x1022BFB0 to 0x1022BFE6, found by Ghidra. */
#include "common.h"

class FArchive {}; struct Record {unsigned x,y,z;};
extern "C" FArchive* (__thiscall* _imp__ArchiveByteOrder)(FArchive*,void*,int);
void func_1022BFB0(FArchive* archive,Record& value) {_imp__ArchiveByteOrder(archive,&value.x,4);_imp__ArchiveByteOrder(archive,&value.y,4);_imp__ArchiveByteOrder(archive,&value.z,4);}
