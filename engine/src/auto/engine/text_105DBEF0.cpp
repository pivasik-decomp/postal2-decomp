/* 1 function from 0x105DBEF0 */
#include "common.h"
struct ArBE { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual ArBE& operator<<(void* p); };
extern "C" ArBE& __cdecl func_105DBEF0(ArBE& Ar, void* p) { return Ar << p; }
