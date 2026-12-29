#include "common.h"
class __declspec(dllimport) FArray { public: FArray(); ~FArray(); char pad[0x0C]; };
class TArray : public FArray { public: __forceinline TArray() {} };
class TMapBase { public: TArray a; int f0; int f1; void Rehash(); __forceinline TMapBase() : f0(0), f1(8) { Rehash(); } };
class Sub : public TMapBase { public: int f2; int f3; Sub(); };
Sub::Sub() : f2(0), f3(0) {}
