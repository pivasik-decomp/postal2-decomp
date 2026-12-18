/* 1 function from 0x100221D0 to 0x10022225, found by Ghidra. */
#include "common.h"

class AEmitter {
public:
    __declspec(dllimport) AEmitter(void);
    __declspec(dllimport) virtual ~AEmitter(void);
};

class C_100221D0 : public AEmitter {
public:
    C_100221D0(void);
};

C_100221D0::C_100221D0(void) { }
