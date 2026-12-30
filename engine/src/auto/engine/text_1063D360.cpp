/* 1 function from 0x1063D360 */
#include "common.h"

class __declspec(dllimport) UClass {
public:
    virtual ~UClass();
};
extern UClass D_107CFF30;

extern "C" void __cdecl func_1063D360() {
    D_107CFF30.UClass::~UClass();
}
