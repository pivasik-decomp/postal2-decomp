/* 1 function from 0x10230010 to 0x10230058, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) FArray(void);
    __declspec(dllimport) ~FArray(void);
};

class func_10230010 : public FArray {
public:
    func_10230010(void);
};

func_10230010::func_10230010(void) {
}
