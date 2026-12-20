/* 1 function from 0x1020B250 to 0x1020B2A5, found by Ghidra. */
#include "common.h"

class UObject {
public:
    __declspec(dllimport) UObject(void);
    __declspec(dllimport) virtual ~UObject(void);
};

class func_1020B250 : public UObject {
public:
    func_1020B250(void);
};

func_1020B250::func_1020B250(void) { }
