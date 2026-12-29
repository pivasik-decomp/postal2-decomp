/* batch10_stream1: _func_1037E4D0 (static UClass dtor thunk) */
#include "common.h"

class __declspec(dllimport) UClass {
public:
    virtual ~UClass();
};
extern "C" UClass D_10388260;
#pragma optimize("s", on)
extern "C" void __cdecl func_1037E4D0(void) {
    D_10388260.~UClass();
}
#pragma optimize("", on)
