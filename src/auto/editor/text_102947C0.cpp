/* 1 function from 0x102947C0 to 0x10294832, found by Ghidra. */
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
class func_102947C0 : public FArray {
public:
    func_102947C0(const func_102947C0& other);
};
func_102947C0::func_102947C0(const func_102947C0& other) : FArray(other.count,4) {
    for (int i=0;i<count;++i)
        ((unsigned int*)data)[i]=((unsigned int*)other.data)[i];
}
