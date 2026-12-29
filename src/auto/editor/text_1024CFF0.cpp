#include "common.h"
enum EName { NAME_None = 0 };
class __declspec(dllimport) FName { public: FName(EName); char pad[0x04]; };
class __declspec(dllimport) FArray0 { public: FArray0(); ~FArray0(); char pad[0x0C]; };
class TArray0 : public FArray0 { public: TArray0() {} };
class __declspec(dllimport) FArray1 { public: FArray1(); ~FArray1(); char pad[0x0C]; };
class TArray1 : public FArray1 { public: TArray1() {} };
class Sub { public: FName n; TArray0 a0; int f0; int f1; float f2; TArray1 a1; Sub(); };
Sub::Sub() : n(NAME_None), f0(0), f1(0), f2(30.0f) {}
