/* 1 function from 0x1021D6C0 to 0x1021D715, found by Ghidra. */
#include "common.h"

class UCommandlet {
public:
    __declspec(dllimport) UCommandlet(void);
    __declspec(dllimport) virtual ~UCommandlet(void);
};

class func_1021D6C0 : public UCommandlet {
public:
    func_1021D6C0(void);
};

func_1021D6C0::func_1021D6C0(void) { }
