#include "common.h"
inline void* operator new(unsigned int, void* p) { return p; }
class APathNode {
public:
    __declspec(dllimport) APathNode();
};
extern char D_1018AD5C;
void func_101754B0(void* p) {
    if (p) {
        new (p) APathNode();
        *(void**)p = &D_1018AD5C;
    }
}
