#include "common.h"
inline void* operator new(unsigned int, void* p) { return p; }
class AAIScript {
public:
    __declspec(dllimport) AAIScript();
};
extern char D_1018A7C0;
void func_101754F0(void* p) {
    if (p) {
        new (p) AAIScript();
        *(void**)p = &D_1018A7C0;
    }
}
