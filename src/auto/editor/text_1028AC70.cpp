#include "common.h"
class __declspec(dllimport) FName {
public:
    int Index;
    int operator==(const FName& Other) const;
};
struct S_1028AC70 { char pad[0x14]; int Type; FName Name; };
extern "C" int __fastcall func_1028AC70(S_1028AC70* self, int, FName N) {
    return self->Type == 1 && self->Name == N;
}
