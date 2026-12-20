#include "common.h"

extern "C" __declspec(dllimport) void* __stdcall SetCursor(void*);
struct C {
    void *field0;
    void* func_1102C070();
};
void* C::func_1102C070() {
    return SetCursor(field0);
}
