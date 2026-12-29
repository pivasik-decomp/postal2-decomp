#include "common.h"
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
class __declspec(dllimport) UCommandlet { public: virtual ~UCommandlet(); UCommandlet(); char pad[0x1FC]; };
struct FArrayInl { int a, b, c; FArrayInl() : a(0), b(0), c(0) {} ~FArrayInl(); };
struct TMap { FArrayInl arr; int f0, f1; void Rehash(); TMap() : f0(0), f1(8) { Rehash(); } };
class Sub : public UCommandlet { public: TMap m0; Sub() {} };
void InternalConstructor(void* p) { new(p) Sub(); }
