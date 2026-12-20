/* 1 function from 0x1029BD50 to 0x1029BDC4, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102DC00C_1029BD50::func_1029BD50(unsigned flags) {
    this->Native_102DC00C_1029BD50::~Native_102DC00C_1029BD50();
    if (flags & 1) UObject::operator delete(this, 476);
    return this;
}
