/* 1 function from 0x10208DE0 to 0x10208E84, found by Ghidra. */
#include "common.h"

class FArray{public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) ~FArray();__declspec(dllimport) int Add(int,int);protected:__declspec(dllimport) FArray(int,int);};struct E{int x,y,z;};class func_10208DE0:public FArray{public:func_10208DE0(const func_10208DE0&);};func_10208DE0::func_10208DE0(const func_10208DE0& b):FArray(b.ArrayNum,12){ArrayNum=0;for(int i=0;i<b.ArrayNum;++i){E* p=(E*)Data;int j=Add(1,12);p=(E*)Data+j;if(p)*p=((E*)b.Data)[i];}}
