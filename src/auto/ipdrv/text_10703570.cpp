#include "common.h"

class FString {
public:
    __declspec(dllimport) FString(void);
};
class C_10703570 {
public:
    int a, b;
    FString m;
    C_10703570 *func_10703570();
};
inline void *__cdecl operator new(unsigned int, void *p) { return p; }
C_10703570 *C_10703570::func_10703570() {
    new (&m) FString;
    return this;
}
