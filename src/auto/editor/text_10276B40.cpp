/* 1 function from 0x10276B40 to 0x10276B6A, found by Ghidra. */
#include "common.h"

class FArchive {}; struct Record {unsigned x,y,z;};
extern "C" FArchive* (__thiscall* _imp__ArchiveByteOrder)(FArchive*,void*,int);
FArchive* func_10276B40(FArchive* archive,Record& value) {_imp__ArchiveByteOrder(archive,&value.x,4);_imp__ArchiveByteOrder(archive,&value.y,4);return archive;}
