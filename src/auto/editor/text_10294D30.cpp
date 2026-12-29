#include "common.h"
class __declspec(dllimport) UObject { public: virtual ~UObject(); UObject(); char pad[0x24]; };
class __declspec(dllimport) FArray { public: FArray(); ~FArray(); char pad[0x0C]; };
class TArray : public FArray { public: TArray() {} };
class Mid : public UObject { public: TArray a; Mid() {} };
class Sub : public Mid { public: Sub(); };
Sub::Sub() {}
