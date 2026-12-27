/* 1 function from 0x10172A10 to 0x10172A57, found by Ghidra. */
#include "common.h"

class FString{public:char data[12];__declspec(dllimport) FString(const FString&);__declspec(dllimport) ~FString();};
class func_10172A10{public:unsigned f0,f1;FString text;unsigned f5,f6,f7,f8,f9;func_10172A10(const func_10172A10&);};
func_10172A10::func_10172A10(const func_10172A10&o):f0(o.f0),f1(o.f1),text(o.text),f5(o.f5),f6(o.f6),f7(o.f7),f8(o.f8),f9(o.f9){}
