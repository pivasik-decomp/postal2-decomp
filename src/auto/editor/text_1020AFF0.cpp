#include "common.h"
class __declspec(dllimport) UExporter { public: virtual void v0(); char pad[0x3C]; UExporter(const UExporter&); ~UExporter(); };
class Sub : public UExporter { public: Sub(const Sub& o); };
Sub::Sub(const Sub& o) : UExporter(o) {}
