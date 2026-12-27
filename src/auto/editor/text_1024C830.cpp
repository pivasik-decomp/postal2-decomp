/* 1 function from 0x1024C830 to 0x1024C8D4, found by Ghidra. */
#include "common.h"

class FArray{public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) ~FArray();__declspec(dllimport) int Add(int,int);protected:__declspec(dllimport) FArray(int,int);};struct E{int x,y,z;};class func_1024C830:public FArray{public:func_1024C830(const func_1024C830&);};func_1024C830::func_1024C830(const func_1024C830& b):FArray(b.ArrayNum,12){ArrayNum=0;for(int i=0;i<b.ArrayNum;++i){E* p=(E*)Data;int j=Add(1,12);p=(E*)Data+j;if(p)*p=((E*)b.Data)[i];}}
