/* 1 function from 0x10218CB0 to 0x10218D05, found by Ghidra. */
#include "common.h"

class UCommandlet {
public:
    __declspec(dllimport) UCommandlet(void);
    __declspec(dllimport) virtual ~UCommandlet(void);
};

class func_10218CB0 : public UCommandlet {
public:
    func_10218CB0(void);
};

func_10218CB0::func_10218CB0(void) { }
