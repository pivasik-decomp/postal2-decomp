/* 1 function from 0x10172B80 to 0x10172B9C, found by Ghidra. */
#include "common.h"

class Base {
public:
    __declspec(dllimport) Base(const Base &);
};
extern char D_1018A750;

class func_10172B80 : public Base {
public:
    func_10172B80(const Base &src);
};

func_10172B80::func_10172B80(const Base &src) : Base(src) {
    *(void**)this = &D_1018A750;
}
