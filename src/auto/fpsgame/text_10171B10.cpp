#include "common.h"
class AAIController {
public:
    __declspec(dllimport) AAIController();
};
extern char D_1018B1D4;
void* __fastcall func_10171B10(AAIController* self) {
    self->AAIController::AAIController();
    *(void**)self = &D_1018B1D4;
    return self;
}
