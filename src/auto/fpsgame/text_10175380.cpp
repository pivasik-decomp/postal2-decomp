#include "common.h"
inline void* operator new(unsigned int, void* p) { return p; }
class AAIController {
public:
    __declspec(dllimport) AAIController();
};
extern char D_1018B1D4;
void func_10175380(void* p) {
    if (p) {
        new (p) AAIController();
        *(void**)p = &D_1018B1D4;
    }
}
