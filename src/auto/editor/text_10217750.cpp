/* 1 function from 0x10217750 to 0x102177C4, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BBC94_10217750::func_10217750(unsigned flags) {
    this->Native_102BBC94_10217750::~Native_102BBC94_10217750();
    if (flags & 1) UObject::operator delete(this, 476);
    return this;
}
