/* 3 functions from 0x10025F50 to 0x1002613E, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_10035D08_10025FD0::func_10025FD0(unsigned flags) {
    extern void func_10025EC0();
    extern void __stdcall func_10027726(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_10027726(this, 960, *allocation, func_10025EC0);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_10035D08_10025FD0::~Native_10035D08_10025FD0();
    if (flags & 1) UObject::operator delete(this, 960);
    return this;
}
