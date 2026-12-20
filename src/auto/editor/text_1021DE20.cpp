/* 1 function from 0x1021DE20 to 0x1021DE75, found by Ghidra. */
#include "common.h"

class UCommandlet {
public:
    __declspec(dllimport) UCommandlet(void);
    __declspec(dllimport) virtual ~UCommandlet(void);
};

class func_1021DE20 : public UCommandlet {
public:
    func_1021DE20(void);
};

func_1021DE20::func_1021DE20(void) { }
