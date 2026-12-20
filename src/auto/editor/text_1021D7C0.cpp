/* 1 function from 0x1021D7C0 to 0x1021D834, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BD8E0_1021D7C0::func_1021D7C0(unsigned flags) {
    this->Native_102BD8E0_1021D7C0::~Native_102BD8E0_1021D7C0();
    if (flags & 1) UObject::operator delete(this, 476);
    return this;
}
