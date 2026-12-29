#include "common.h"
struct vec4i { int a, b, c, d; };
class FString { public: char pad[0xC]; __declspec(dllimport) FString(const FString&); };
class func_11029C80 {
public:
    int f00; vec4i f04; FString f14; int f20, f24;
    func_11029C80(const func_11029C80& o);
};
func_11029C80::func_11029C80(const func_11029C80& o)
    : f00(o.f00), f04(o.f04), f14(o.f14), f20(o.f20), f24(o.f24) {}
