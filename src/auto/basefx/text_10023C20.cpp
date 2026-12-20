/* 1 function from 0x10023C20 to 0x10023C79, found by Ghidra. */
#include "common.h"

enum EInternal { EC_InternalUseOnlyConstructor };
inline void * __cdecl operator new(unsigned int, EInternal *Mem) { return Mem; }

class UParticleEmitter {
public:
    __declspec(dllimport) UParticleEmitter(void);
    __declspec(dllimport) virtual ~UParticleEmitter(void);
};

class C_10023C20 : public UParticleEmitter {
public:
    C_10023C20(void) {}
};

void func_10023C20(void *X) {
    new((EInternal *)X) C_10023C20();
}
