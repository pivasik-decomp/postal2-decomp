#include "common.h"
class UClass { public: __declspec(dllimport) virtual ~UClass(); };
extern "C" int D_1115BAE8;
extern "C" void func_1111F360(void) {
    ((UClass*)&D_1115BAE8)->UClass::~UClass();
}
