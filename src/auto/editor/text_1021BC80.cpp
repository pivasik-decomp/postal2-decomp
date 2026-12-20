/* 1 function from 0x1021BC80 to 0x1021BCD5, found by Ghidra. */
#include "common.h"

class UCommandlet {
public:
    __declspec(dllimport) UCommandlet(void);
    __declspec(dllimport) virtual ~UCommandlet(void);
};

class func_1021BC80 : public UCommandlet {
public:
    func_1021BC80(void);
};

func_1021BC80::func_1021BC80(void) { }
