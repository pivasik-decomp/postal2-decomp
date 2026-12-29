#include "common.h"
inline void* operator new(unsigned int, void* p) { return p; }

class FString {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) FString(const FString&);
};

class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};

class Obj_1029BC90 : public FArray {
public:
    Obj_1029BC90& func_1029BC90(const Obj_1029BC90& other);
};

Obj_1029BC90& Obj_1029BC90::func_1029BC90(const Obj_1029BC90& other) {
    if (this != &other) {
        for (int i = 0; i < other.ArrayNum; ++i) {
            int idx = Add(1, sizeof(FString));
            new (&((FString*)Data)[idx]) FString(((FString*)other.Data)[i]);
        }
    }
    return *this;
}
