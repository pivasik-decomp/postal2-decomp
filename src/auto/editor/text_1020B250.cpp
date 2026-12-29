#include "common.h"
class __declspec(dllimport) UObject { public: virtual void v0(); char pad[0x24]; UObject(); ~UObject(); };
class Sub : public UObject { public: Sub(); };
Sub::Sub() {}
