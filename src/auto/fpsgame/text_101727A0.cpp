#include "common.h"
class AAIScript {
public:
    __declspec(dllimport) AAIScript();
};
extern char D_1018A7C0;
void* __fastcall func_101727A0(AAIScript* self) {
    self->AAIScript::AAIScript();
    *(void**)self = &D_1018A7C0;
    return self;
}
