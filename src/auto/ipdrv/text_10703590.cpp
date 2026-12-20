#include "common.h"

class FString {
public:
    __declspec(dllimport) FString(void);
};
class C_10703590 {
public:
    int a, b;
    FString m;
    C_10703590 *func_10703590();
};
inline void *__cdecl operator new(unsigned int, void *p) { return p; }
C_10703590 *C_10703590::func_10703590() {
    new (&m) FString;
    return this;
}
