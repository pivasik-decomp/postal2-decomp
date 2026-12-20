#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
struct C {
    void D_10201E92(UClass *);
    C *func_1021B090();
};
C *C::func_1021B090() {
    D_10201E92(UClass::StaticClass());
    return this;
}
