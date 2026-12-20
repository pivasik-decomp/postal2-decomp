/* 1 function from 0x10211840 to 0x102118B1, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA480_10211840::func_10211840(unsigned flags) {
    this->Native_102BA480_10211840::~Native_102BA480_10211840();
    if (flags & 1) UObject::operator delete(this, 104);
    return this;
}
