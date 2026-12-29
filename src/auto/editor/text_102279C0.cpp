#include "common.h"
inline void* operator new(unsigned int, void* p) { return p; }
class Inner {
public:
    Inner(const Inner&);
    ~Inner();
    char pad[0x0C];
};
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count, int ElementSize);
    ~FArray();
};
struct Elem {
    int f0;
    Inner in;
    Elem(const Elem& o) : f0(o.f0), in(o.in) {}
};
template<class T> class TArray : public FArray {
public:
    void Empty(int Slack);
    TArray<T>& operator=(const TArray<T>& Other) {
        if (this != &Other) {
            Empty(Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                new ((T*)Data + Add(1, sizeof(T))) T(((T*)Other.Data)[i]);
            }
        }
        return *this;
    }
};
template class TArray<Elem>;
