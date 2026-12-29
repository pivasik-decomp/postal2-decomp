#include "common.h"
class WBase { public: virtual void v0(); char pad[0x38]; WBase(const WBase&); ~WBase(); };
class WBtn0 : public WBase { public: int f3c; WBtn0(const WBtn0& o) : WBase(o), f3c(o.f3c) {} };
class __declspec(novtable) WBtn1 { public: virtual void v1() = 0; };
class WBtn : public WBtn0, public WBtn1 {
public:
    void v1();
    int f44; int f48;
    WBtn(const WBtn& o) : WBtn0(o), f44(o.f44), f48(o.f48) {}
};
class WItemBase { public: virtual void v0(); char pad[0x90]; WItemBase(const WItemBase&); ~WItemBase(); };
class WItem : public WItemBase {
public:
    int f94; int f98;
    WItem(const WItem& o) : WItemBase(o), f94(o.f94), f98(o.f98) {}
};
class __declspec(dllimport) FString0 { public: FString0(const FString0&); ~FString0(); char pad[0x0C]; };
class __declspec(dllimport) FString1 { public: FString1(const FString1&); ~FString1(); char pad[0x0C]; };
class Sub : public WBase {
public:
    WBtn btn;
    WItem it0;
    WItem it1;
    WItem it2;
    FString0 s0;
    FString1 s1;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o)
    : WBase(o), btn(o.btn), it0(o.it0), it1(o.it1), it2(o.it2), s0(o.s0), s1(o.s1) {}
