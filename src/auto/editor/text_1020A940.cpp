#include "common.h"
class __declspec(dllimport) UFactory { public: virtual void v0(); char pad[0x64]; UFactory(const UFactory&); ~UFactory(); };
class Sub : public UFactory { public: Sub(const Sub& o); };
Sub::Sub(const Sub& o) : UFactory(o) {}
