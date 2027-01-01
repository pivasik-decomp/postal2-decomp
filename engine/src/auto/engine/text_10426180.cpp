/* 2 functions from 0x10426180 to 0x1042634D, found by Ghidra. */
#include "common.h"

// --- repacked from cc10_tarray_op_eq.cpp (0x10426180) ---
typedef unsigned int size_t;
inline void* operator new(size_t, void* p) { return p; }

struct FArray {
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
    __declspec(dllimport) int Add(int Count, int ElementSize);
    void* Data;
    int ArrayNum;
    int ArrayMax;
};

class FString {
    void* Data;
    int ArrayNum;
    int ArrayMax;
public:
    __declspec(dllimport) FString();
    __declspec(dllimport) FString(const FString& Other);
    __declspec(dllimport) ~FString();
};

struct S_3590 {
    FString s;
    int f0c, f10, f14, f18, f1c, f20, f24, f28;
    S_3590(const S_3590& o)
        : s(o.s), f0c(o.f0c), f10(o.f10), f14(o.f14), f18(o.f18),
          f1c(o.f1c), f20(o.f20), f24(o.f24), f28(o.f28) {}
    ~S_3590();
};

template<class T> struct TArrayObjB : public FArray {
    TArrayObjB& operator=(const TArrayObjB& Other) {
        if (this != &Other) {
            int n = Other.ArrayNum;
            for (int i = 0; i < ArrayNum; i++)
                ((T*)Data)[i].~T();
            Empty(sizeof(T), n);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(T));
                T* p = (T*)Data + idx;
                new (p) T(*((T*)Other.Data + i));
            }
        }
        return *this;
    }
};
template struct TArrayObjB<S_3590>;
