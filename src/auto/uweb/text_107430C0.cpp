#include "common.h"
#pragma pack(push, 4)
class __declspec(dllimport) FString0 { public: ~FString0(); char data[0x0c]; };
class __declspec(dllimport) FString1 { public: ~FString1(); char data[0x0c]; };
struct Sub {
    void* vtbl;
    FString0 a;
    FString1 b;
};
void __fastcall dtor_sub(Sub* p, void*) { p->~Sub(); }
#pragma pack(pop)
