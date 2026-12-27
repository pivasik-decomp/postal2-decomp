/* 1 function from 0x10208A60 to 0x10208AD2, found by Ghidra. */
#include "common.h"

/* Semantic constructor template, needs symbol mapping validation first.
   Merge missing protected FArray ctor and Add into existing declaration where needed. */
class FArray {
public:
    void* data; int count,capacity;
    __declspec(dllimport) ~FArray();
    __declspec(dllimport) int Add(int Count,int ElementSize);
protected:
    __declspec(dllimport) FArray(int Count,int ElementSize);
};
class func_10208A60 : public FArray {
public:
    func_10208A60(const func_10208A60& other);
};
func_10208A60::func_10208A60(const func_10208A60& other) : FArray(other.count,4) {
    for (int i=0;i<count;++i)
        ((unsigned int*)data)[i]=((unsigned int*)other.data)[i];
}
