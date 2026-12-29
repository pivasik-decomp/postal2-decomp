#include "common.h"
class __declspec(dllimport) FString0 { public: FString0(const wchar_t*); ~FString0(); char pad[0x0C]; };
class __declspec(dllimport) FString1 { public: FString1(const wchar_t*); ~FString1(); char pad[0x0C]; };
class Sub {
public:
    int f0;
    FString0 s0;
    FString1 s1;
    Sub(const wchar_t* a, const wchar_t* b);
};
Sub::Sub(const wchar_t* a, const wchar_t* b) : s0(a), s1(b) {}
