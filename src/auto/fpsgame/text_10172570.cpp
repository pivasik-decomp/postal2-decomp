/* 1 function from 0x10172570 to 0x1017258C, found by Ghidra. */
#include "common.h"

class Base {
public:
    __declspec(dllimport) Base(const Base &);
};
extern char D_1018AD5C;

class func_10172570 : public Base {
public:
    func_10172570(const Base &src);
};

func_10172570::func_10172570(const Base &src) : Base(src) {
    *(void**)this = &D_1018AD5C;
}
