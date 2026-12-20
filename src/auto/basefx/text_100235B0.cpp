/* 1 function from 0x100235B0 to 0x10023605, found by Ghidra. */
#include "common.h"

class UParticleEmitter {
public:
    __declspec(dllimport) UParticleEmitter(void);
    __declspec(dllimport) virtual ~UParticleEmitter(void);
};

class func_100235B0 : public UParticleEmitter {
public:
    func_100235B0(void);
};

func_100235B0::func_100235B0(void) { }
