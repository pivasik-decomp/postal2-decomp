/* 1 function from 0x10022170 to 0x100221CA, found by Ghidra. */
#include "common.h"

class AEmitter {
public:
    __declspec(dllimport) AEmitter(const AEmitter &Other);
    __declspec(dllimport) virtual ~AEmitter(void);
};

class C_10022170 : public AEmitter {
public:
    C_10022170(const C_10022170 &Other);
};

C_10022170::C_10022170(const C_10022170 &Other) : AEmitter(Other) {
}
