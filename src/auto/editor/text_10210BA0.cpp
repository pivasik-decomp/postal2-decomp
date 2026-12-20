/* 1 function from 0x10210BA0 to 0x10210C11, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102B99A8_10210BA0::func_10210BA0(unsigned flags) {
    this->Native_102B99A8_10210BA0::~Native_102B99A8_10210BA0();
    if (flags & 1) UObject::operator delete(this, 44);
    return this;
}
