#include "common.h"
class __declspec(dllimport) FString { public: FString(const wchar_t*); ~FString(); char pad[0x0C]; };
class Sub {
public:
    int f0;
    int f4;
    FString s;
    Sub(const int* a, const wchar_t* b);
};
Sub::Sub(const int* a, const wchar_t* b) : f4(*a), s(b) {}
