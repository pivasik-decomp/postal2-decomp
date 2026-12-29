#include "common.h"
inline void* operator new(unsigned int, void* p) { return p; }

class FString {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) FString(const FString&);
    __declspec(dllimport) ~FString();
};

class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Empty(int ElementSize, int Slack = 0);
    __declspec(dllimport) int Add(int Count, int ElementSize);
};

class Obj_1020D9B0 : public FArray {
public:
    Obj_1020D9B0& func_1020D9B0(const Obj_1020D9B0& other);
};

Obj_1020D9B0& Obj_1020D9B0::func_1020D9B0(const Obj_1020D9B0& other) {
    if (this != &other) {
        int newNum = other.ArrayNum;
        for (int i = 0; i < ArrayNum; ++i) {
            ((FString*)Data)[i].~FString();
        }
        Empty(sizeof(FString), newNum);
        for (int i = 0; i < other.ArrayNum; ++i) {
            int idx = Add(1, sizeof(FString));
            new (&((FString*)Data)[idx]) FString(((FString*)other.Data)[i]);
        }
    }
    return *this;
}
