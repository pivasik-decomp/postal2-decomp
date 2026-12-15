/* 1 function from 0x10022730 to 0x10022789, found by Ghidra. */
#include "common.h"

enum EInternal { EC_InternalUseOnlyConstructor };
inline void * __cdecl operator new(unsigned int, EInternal *Mem) { return Mem; }
inline void __cdecl operator delete(void *, EInternal *) {}

class AEmitter {
public:
    __declspec(dllimport) AEmitter(void);
    __declspec(dllimport) virtual ~AEmitter(void);
};

class C_10022730 : public AEmitter {
public:
    C_10022730(void) {}
};
