/* 1 function from 0x1021BD80 to 0x1021BDF4, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BD320_1021BD80::func_1021BD80(unsigned flags) {
    this->Native_102BD320_1021BD80::~Native_102BD320_1021BD80();
    if (flags & 1) UObject::operator delete(this, 476);
    return this;
}
