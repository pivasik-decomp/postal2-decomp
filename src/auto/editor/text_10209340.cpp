/* 1 function from 0x10209340 to 0x10209395, found by Ghidra. */
#include "common.h"

class UObject {
public:
    __declspec(dllimport) UObject(void);
    __declspec(dllimport) virtual ~UObject(void);
};

class func_10209340 : public UObject {
public:
    func_10209340(void);
};

func_10209340::func_10209340(void) { }
