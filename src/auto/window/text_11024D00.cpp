/* 1 function from 0x11024D00 to 0x11024D88, found by Ghidra. */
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
class func_11024D00 : public FArray {
public:
    func_11024D00(const func_11024D00& other);
};
func_11024D00::func_11024D00(const func_11024D00& other) : FArray(other.count,4) {
    count=0;
    for (int i=0;i<other.count;++i) {
        const int idx=Add(1,4);
        unsigned int* p=(unsigned int*)data+idx;
        if(p) *p=((unsigned int*)other.data)[i];
    }
}
