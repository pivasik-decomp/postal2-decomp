#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
struct C {
    void D_11002739(UClass *);
    C *func_11010840();
};
C *C::func_11010840() {
    D_11002739(UClass::StaticClass());
    return this;
}
