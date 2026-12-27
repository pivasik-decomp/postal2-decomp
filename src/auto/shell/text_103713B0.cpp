/* 1 function from 0x103713B0 to 0x103713E1, found by Ghidra. */
#include "common.h"

class UMatSubAction {char padding[0x50];public: __declspec(dllimport) UMatSubAction(const UMatSubAction&);};
extern int D_1037F308;
class func_103713B0 : public UMatSubAction {
 unsigned char field50;
 unsigned int flags54;
public:
 func_103713B0(const func_103713B0&);
};
#pragma optimize("s",on)
#pragma optimize("y",off)
func_103713B0::func_103713B0(const func_103713B0& other):UMatSubAction(other) {
 *reinterpret_cast<int*>(this)=(int)&D_1037F308;
 field50=other.field50;flags54^=(flags54^other.flags54)&1;
}
#pragma optimize("",on)
