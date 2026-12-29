#include "common.h"
class AAIController {
public:
    __declspec(dllimport) AAIController();
};
extern char D_1018B05C;
void* __fastcall func_10172590(AAIController* self) {
    self->AAIController::AAIController();
    *(void**)self = &D_1018B05C;
    return self;
}
