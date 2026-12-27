/* 1 function from 0x1102CF90 to 0x1102CFE6, found by Ghidra. */
#include "common.h"

class __declspec(novtable) WBase{public:char data[0x38];virtual ~WBase();};struct Member44{char unknown[0x90];void D_11001735();__forceinline ~Member44(){D_11001735();}};class __declspec(novtable) func_1102CF90:public WBase{public:int secondary,gap40;Member44 member44;~func_1102CF90();};
func_1102CF90::~func_1102CF90(){}
