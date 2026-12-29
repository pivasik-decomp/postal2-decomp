#include "common.h"

extern "C" void* (__stdcall* _imp__SetCursor)(void*);
struct C {
    void *field0;
    void* func_1102C070();
};
void* C::func_1102C070() {
    return _imp__SetCursor(field0);
}
