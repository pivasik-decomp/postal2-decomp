#include "common.h"
class FString {
public:
    int d[3];
    __declspec(dllimport) FString& operator=(const FString&);
};
class FString2 {
public:
    int d[3];
    __declspec(dllimport) FString2& operator=(const FString2&);
};
struct Obj_107435D0 {
    int f0;
    FString s4;
    FString2 s10;
};
extern "C" Obj_107435D0* __fastcall func_107435D0(Obj_107435D0* self, void*, const Obj_107435D0* other) {
    self->f0 = other->f0;
    self->s4 = other->s4;
    self->s10 = other->s10;
    return self;
}
