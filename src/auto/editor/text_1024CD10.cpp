#include "common.h"
class __declspec(dllimport) FPlane { public: FPlane(); char pad[0x10]; };
class __declspec(dllimport) FArray { public: FArray(); ~FArray(); char pad[0x0C]; };
class TArray : public FArray { public: TArray() {} };
class Sub { public: FPlane p; TArray a; Sub(); };
Sub::Sub() {}
