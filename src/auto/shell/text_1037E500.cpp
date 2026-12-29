/* batch10_stream1: _func_1037E500 (static UClass dtor thunk) */
#include "common.h"

class __declspec(dllimport) UClass {
public:
    virtual ~UClass();
};
extern "C" UClass D_10389180;
#pragma optimize("s", on)
extern "C" void __cdecl func_1037E500(void) {
    D_10389180.~UClass();
}
#pragma optimize("", on)
