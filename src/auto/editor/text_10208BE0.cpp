#include "common.h"
inline void* operator new(unsigned int, void* p) { return p; }
class __declspec(dllimport) FArray {
protected:
    FArray(int InNum, int ElementSize);
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count, int ElementSize);
    ~FArray();
};
struct Elem {
    Elem(const Elem&);
    char pad[0x18];
};
template<class T> class TArray : public FArray {
public:
    TArray(const TArray<T>& Other) : FArray(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++) {
            int idx = Add(1, sizeof(T));
            new ((T*)Data + idx) T(((T*)Other.Data)[i]);
        }
    }
};
template class TArray<Elem>;
