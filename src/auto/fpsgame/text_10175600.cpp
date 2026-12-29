#include "common.h"
inline void* operator new(unsigned int, void* p) { return p; }
class UCommandlet {
public:
    __declspec(dllimport) UCommandlet();
};
extern char D_1018A750;
void func_10175600(void* p) {
    if (p) {
        new (p) UCommandlet();
        *(void**)p = &D_1018A750;
    }
}
