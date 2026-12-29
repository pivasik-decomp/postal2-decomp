#include "common.h"
inline void* operator new(unsigned int, void* p) { return p; }
struct S8 { int a; int b; };
class FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Realloc(int ElementSize);
public:
    __declspec(dllimport) ~FArray();
    __declspec(dllimport) int Add(int Count, int ElementSize);
    FArray(int InNum) : Data(0), ArrayNum(InNum), ArrayMax(InNum) { Realloc(sizeof(S8)); }
};
class Arr8 : public FArray {
public:
    Arr8(const Arr8& Other);
};
Arr8::Arr8(const Arr8& Other) : FArray(Other.ArrayNum) {
    ArrayNum = 0;
    for (int i = 0; i < Other.ArrayNum; i++) {
        void* slot = (char*)Data + Add(1, sizeof(S8)) * sizeof(S8);
        new (slot) S8(((S8*)Other.Data)[i]);
    }
}
