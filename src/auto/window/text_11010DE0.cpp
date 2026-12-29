#include "common.h"
class Base0 { public: virtual void v0(); };
class Base1 { public: virtual void v1(); char pad[0x48]; };
class Base : public Base0, public Base1 { public: Base(int a, int b, int c, int d); ~Base(); };
class __declspec(dllimport) FString { public: FString(const wchar_t*); ~FString(); char pad[0x0C]; };
class Sub : public Base {
public:
    FString s;
    int f5c;
    int f60;
    int f64;
    int f68;
    Sub(int a, int b, int d, const wchar_t* text, int g, int f);
};
Sub::Sub(int a, int b, int d, const wchar_t* text, int g, int f)
    : Base(a, b, 0x4000, d), s(text), f5c(f), f60(0), f64(0), f68(g) {}
