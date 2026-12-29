/* batch10_stream1: _func_1037E4F0 (static UClass dtor thunk) */
#include "common.h"

class __declspec(dllimport) UClass {
public:
    virtual ~UClass();
};
extern "C" UClass D_10388C78;
#pragma optimize("s", on)
extern "C" void __cdecl func_1037E4F0(void) {
    D_10388C78.~UClass();
}
#pragma optimize("", on)
