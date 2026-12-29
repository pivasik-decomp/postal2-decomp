#include "common.h"
class Base0 { public: virtual void v0(); };
class Base1 { public: virtual void v1(); char pad[0x34]; };
class Base : public Base0, public Base1 { public: Base(const Base&); ~Base(); };
class __declspec(dllimport) FPreferencesInfo { public: FPreferencesInfo(const FPreferencesInfo&); ~FPreferencesInfo(); char pad[0x20]; };
class Sub : public Base {
public:
    FPreferencesInfo info;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o)
    : Base(o), info(o.info) {}
