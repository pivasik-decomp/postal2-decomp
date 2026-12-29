#include "common.h"
inline void* operator new(unsigned int, void* p) { return p; }
class AInfo {
protected:
    __declspec(dllimport) AInfo();
    friend void func_10175570(void*);
};
extern char D_1018AA80;
void func_10175570(void* p) {
    if (p) {
        new (p) AInfo();
        *(void**)p = &D_1018AA80;
    }
}
