#include "common.h"
class WBase { public: virtual void v0(); char pad[0x38]; WBase(); ~WBase(); };
class WBtn0 { public: virtual void v0(); char pad[0x3C]; WBtn0(); ~WBtn0(); };
class __declspec(novtable) WBtn1 { public: virtual void v1() = 0; };
class WBtn : public WBtn0, public WBtn1 {
public:
    void v1();
    int f44; int f48;
    WBtn() : f44(0), f48(0) {}
};
class WItemBase { public: virtual void v0(); char pad[0x98]; WItemBase(); ~WItemBase(); };
class WItem : public WItemBase {
public:
    WItem() {}
};
class __declspec(dllimport) FString0 { public: FString0(); ~FString0(); char pad[0x0C]; };
class __declspec(dllimport) FString1 { public: FString1(); ~FString1(); char pad[0x0C]; };
class Sub : public WBase {
public:
    WBtn btn;
    WItem it0;
    WItem it1;
    WItem it2;
    FString0 s0;
    FString1 s1;
    Sub();
};
Sub::Sub() {}
