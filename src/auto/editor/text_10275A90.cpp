/* 1 function from 0x10275A90 to 0x10275B34, found by Ghidra. */
#include "common.h"

class FArray{public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) ~FArray();__declspec(dllimport) int Add(int,int);protected:__declspec(dllimport) FArray(int,int);};struct E{int x,y,z;};class func_10275A90:public FArray{public:func_10275A90(const func_10275A90&);};func_10275A90::func_10275A90(const func_10275A90& b):FArray(b.ArrayNum,12){ArrayNum=0;for(int i=0;i<b.ArrayNum;++i){E* p=(E*)Data;int j=Add(1,12);p=(E*)Data+j;if(p)*p=((E*)b.Data)[i];}}
