/* 1 function from 0x10211B10 to 0x10211B81, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BAE6C_10211B10::func_10211B10(unsigned flags) {
    this->Native_102BAE6C_10211B10::~Native_102BAE6C_10211B10();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
