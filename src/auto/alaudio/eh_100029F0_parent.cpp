#include "common.h"
class FArray {
public:
 void* Data;int ArrayNum,ArrayMax;
 __declspec(dllimport) void Remove(int,int,int);
 __declspec(dllimport) ~FArray();
};
extern const char D_1000D504[],D_1000D514[],D_1000D3FC[];
__declspec(dllimport) void __cdecl appFailAssert(const char*,const char*,int);
#pragma optimize("t",on)
class func_100029F0 : public FArray {public: ~func_100029F0();};
func_100029F0::~func_100029F0() {
 int Count=ArrayNum;
 if(Count<0) appFailAssert(D_1000D504,D_1000D3FC,529);
 if(Count>ArrayNum) appFailAssert(D_1000D514,D_1000D3FC,530);
 Remove(0,Count,16);
}
