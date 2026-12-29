#include "common.h"
extern const wchar_t GEmpty[];
class __declspec(dllimport) FArray { public: FArray(); ~FArray(); char pad[0x0C]; };
class TArray : public FArray { public: TArray() {} };
class __declspec(dllimport) FString { public: FString(const wchar_t*); ~FString(); char pad[0x0C]; };
class Sub {
public:
    virtual void v0();
    TArray a;
    FString s;
    int f0;
    int f1;
    Sub(const wchar_t* name, int x);
};
Sub::Sub(const wchar_t* name, int x) : s(name ? name : GEmpty), f0(x), f1(-1) {}
