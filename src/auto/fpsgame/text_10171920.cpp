#include "common.h"
inline void* operator new(unsigned int, void* p) { return p; }
class FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Realloc(int ElementSize);
public:
    __declspec(dllimport) ~FArray();
    __declspec(dllimport) int Add(int Count, int ElementSize);
    FArray(int InNum) : Data(0), ArrayNum(InNum), ArrayMax(InNum) { Realloc(sizeof(int)); }
};
class Arr4 : public FArray {
public:
    Arr4(const Arr4& Other);
};
Arr4::Arr4(const Arr4& Other) : FArray(Other.ArrayNum) {
    ArrayNum = 0;
    for (int i = 0; i < Other.ArrayNum; i++) {
        void* slot = (char*)Data + Add(1, sizeof(int)) * sizeof(int);
        new (slot) int(((int*)Other.Data)[i]);
    }
}
