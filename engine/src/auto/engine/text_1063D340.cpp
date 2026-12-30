/* 1 function from 0x1063D340 */
#include "common.h"

class __declspec(dllimport) UClass {
public:
    virtual ~UClass();
};
extern UClass D_107D0940;

extern "C" void __cdecl func_1063D340() {
    D_107D0940.UClass::~UClass();
}
