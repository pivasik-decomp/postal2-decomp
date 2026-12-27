/* 1 function from 0x100237F0 to 0x10023896, found by Ghidra. */
#include "common.h"

#include <emmintrin.h>
#pragma pack(push,4)
struct V3 { float x,y,z; };
class __declspec(dllimport) UParticleEmitter { public: UParticleEmitter&operator=(const UParticleEmitter&); char pad[900];};struct Derived100237F0:UParticleEmitter { public: int a;int b;V3 v;unsigned char c;V3 w;V3 z;unsigned flag:1;unsigned remainder:31;Derived100237F0&func_100237F0(const Derived100237F0&);};
#pragma pack(pop)
Derived100237F0& Derived100237F0::func_100237F0(const Derived100237F0& q){UParticleEmitter::operator=(q);a=q.a;b=q.b;v=q.v;c=q.c;w=q.w;z=q.z;flag=q.flag;return *this;}
