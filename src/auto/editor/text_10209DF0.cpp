#include "common.h"
class __declspec(dllimport) UFactory { public: virtual void v0(); char pad[0x64]; UFactory(const UFactory&); ~UFactory(); };
class Mid : public UFactory { public: Mid(const Mid& o) : UFactory(o) {} };
class Sub : public Mid { public: Sub(const Sub& o); };
Sub::Sub(const Sub& o) : Mid(o) {}
