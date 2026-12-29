#include "common.h"
class __declspec(dllimport) FString { public: void* Data; int ArrayNum; int ArrayMax; ~FString(); };
struct WBase { unsigned char pad[0x3c]; ~WBase(); };
struct Mid : public WBase { FString s; ~Mid() {} };
struct Sub5c { int x; ~Sub5c(); };
struct Sub : public Mid { unsigned char pad[0x5c - 0x48]; Sub5c m5c; ~Sub(); };
Sub::~Sub() {}
