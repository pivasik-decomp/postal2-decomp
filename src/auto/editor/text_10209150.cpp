#include "common.h"
enum EName { NAME_None = 0 };
class __declspec(dllimport) FArray { public: FArray(); ~FArray(); char pad[0x0C]; };
class TArray : public FArray { public: TArray() {} };
class __declspec(dllimport) FName { public: FName(EName); char pad[0x04]; };
class Sub { public: TArray a; int f0; FName n; Sub(); };
Sub::Sub() : f0(0), n(NAME_None) {}
