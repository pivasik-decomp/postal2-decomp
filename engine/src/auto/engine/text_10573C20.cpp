/* 1 function from 0x10573C20 to 0x10573C47 */
#include "common.h"
enum EName { NAME_None = 0 };
class __declspec(dllimport) FName {
public:
    s32 Index;
    FName(EName N);
};
struct G3C2 {
    FName __thiscall func_10573C20(FName* p);
};
FName __thiscall G3C2::func_10573C20(FName* p) {
    if (p)
        return *p;
    return FName(NAME_None);
}
