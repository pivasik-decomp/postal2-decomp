#include "common.h"
class UClass { public: __declspec(dllimport) virtual ~UClass(); };
extern "C" int D_1115B498;
extern "C" void func_1111F350(void) {
    ((UClass*)&D_1115B498)->UClass::~UClass();
}
