#include "common.h"

class FMemMark {
public:
    __declspec(dllimport) FMemMark(void);
};
class C_10227670 {
public:
    int a, b;
    FMemMark m;
    C_10227670 *func_10227670();
};
inline void *__cdecl operator new(unsigned int, void *p) { return p; }
C_10227670 *C_10227670::func_10227670() {
    new (&m) FMemMark;
    return this;
}
