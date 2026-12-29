#include "common.h"
class __declspec(dllimport) FString { public: FString(); ~FString(); char pad[0x0C]; };
class Base0 { public: virtual void v0(); char pad0[0x38]; };
class Base1 { public: virtual void v1(); char pad1[0x268]; };
class Base : public Base0, public Base1 { public: Base(); ~Base(); };
class Sub : public Base {
public:
    FString s;
    Sub();
};
Sub::Sub() {}
