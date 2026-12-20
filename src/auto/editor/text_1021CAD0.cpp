/* 1 function from 0x1021CAD0 to 0x1021CB25, found by Ghidra. */
#include "common.h"

class UCommandlet {
public:
    __declspec(dllimport) UCommandlet(void);
    __declspec(dllimport) virtual ~UCommandlet(void);
};

class func_1021CAD0 : public UCommandlet {
public:
    func_1021CAD0(void);
};

func_1021CAD0::func_1021CAD0(void) { }
