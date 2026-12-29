#include "common.h"
class __declspec(dllimport) FString { public: FString(const wchar_t*); ~FString(); char pad[0x0C]; };
class Sub {
public:
    FString s;
    int f0c, f10, f14;
    Sub(const wchar_t* a, int b, int c, int d);
};
Sub::Sub(const wchar_t* a, int b, int c, int d) : s(a), f0c(b), f10(c), f14(d) {}
