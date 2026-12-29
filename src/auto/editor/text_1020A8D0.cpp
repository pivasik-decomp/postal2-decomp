#include "common.h"
class __declspec(dllimport) UExporter { public: virtual void v0(); char pad[0x3C]; UExporter(); ~UExporter(); };
class Sub : public UExporter { public: Sub(); };
Sub::Sub() {}
