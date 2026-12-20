/* 1 function from 0x1021B0B0 to 0x1021B105, found by Ghidra. */
#include "common.h"

class UCommandlet {
public:
    __declspec(dllimport) UCommandlet(void);
    __declspec(dllimport) virtual ~UCommandlet(void);
};

class func_1021B0B0 : public UCommandlet {
public:
    func_1021B0B0(void);
};

func_1021B0B0::func_1021B0B0(void) { }
