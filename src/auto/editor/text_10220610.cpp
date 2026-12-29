#include "common.h"
class __declspec(dllimport) UCommandlet { public: virtual void v0(); char pad[0x100]; UCommandlet(); ~UCommandlet(); };
class Sub : public UCommandlet { public: Sub(); };
Sub::Sub() {}
