/* 1 function from 0x1029DF60 to 0x1029DFD4, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102DC7E0_1029DF60::func_1029DF60(unsigned flags) {
    this->Native_102DC7E0_1029DF60::~Native_102DC7E0_1029DF60();
    if (flags & 1) UObject::operator delete(this, 476);
    return this;
}
