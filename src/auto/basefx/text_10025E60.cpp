/* 1 function from 0x10025E60 to 0x10025EB5, found by Ghidra. */
#include "common.h"

class USpriteEmitter {
public:
    __declspec(dllimport) USpriteEmitter(void);
    __declspec(dllimport) virtual ~USpriteEmitter(void);
};

class func_10025E60 : public USpriteEmitter {
public:
    func_10025E60(void);
};

func_10025E60::func_10025E60(void) { }
