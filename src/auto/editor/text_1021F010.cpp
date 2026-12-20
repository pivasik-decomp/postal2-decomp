/* 1 function from 0x1021F010 to 0x1021F065, found by Ghidra. */
#include "common.h"

class UCommandlet {
public:
    __declspec(dllimport) UCommandlet(void);
    __declspec(dllimport) virtual ~UCommandlet(void);
};

class func_1021F010 : public UCommandlet {
public:
    func_1021F010(void);
};

func_1021F010::func_1021F010(void) { }
