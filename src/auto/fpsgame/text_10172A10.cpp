#include "common.h"
class FString { public: char pad[0xC]; __declspec(dllimport) FString(const FString&); };
class func_10172A10 {
public:
    int f00, f04; FString f08; int f14, f18, f1C, f20, f24;
    func_10172A10(const func_10172A10& o);
};
func_10172A10::func_10172A10(const func_10172A10& o)
    : f00(o.f00), f04(o.f04), f08(o.f08), f14(o.f14), f18(o.f18), f1C(o.f1C), f20(o.f20), f24(o.f24) {}
