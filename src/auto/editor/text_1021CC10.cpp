/* 1 function from 0x1021CC10 to 0x1021CC84, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BD6F0_1021CC10::func_1021CC10(unsigned flags) {
    this->Native_102BD6F0_1021CC10::~Native_102BD6F0_1021CC10();
    if (flags & 1) UObject::operator delete(this, 476);
    return this;
}
