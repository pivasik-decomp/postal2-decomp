/* 1 function from 0x10276B80 to 0x10276BB8, found by Ghidra. */
#include "common.h"

class FArchive {}; struct Record {unsigned x,y,z;};
extern "C" FArchive* (__thiscall* _imp__ArchiveByteOrder)(FArchive*,void*,int);
FArchive* func_10276B80(FArchive* archive,Record& value) {_imp__ArchiveByteOrder(archive,&value.x,4);_imp__ArchiveByteOrder(archive,&value.y,4);_imp__ArchiveByteOrder(archive,&value.z,4);return archive;}
