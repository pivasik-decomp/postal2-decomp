#include "common.h"
inline void* operator new(unsigned int, void* p) { return p; }
template<class T> class __declspec(dllimport) TArray {
public:
    TArray(const TArray<T>&);
    ~TArray();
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
    TArray<unsigned char> a;
    int f0c, f10, f14, f18, f1c, f20, f24, f28, f2c;
    Elem(const Elem& o)
        : a(o.a), f0c(o.f0c), f10(o.f10), f14(o.f14), f18(o.f18),
          f1c(o.f1c), f20(o.f20), f24(o.f24), f28(o.f28), f2c(o.f2c) {}
};
template<class T> class TArrayLocal : public FArray {
public:
    void Empty(int Slack);
    TArrayLocal<T>& operator=(const TArrayLocal<T>& Other) {
        if (this != &Other) {
            Empty(Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(T));
                new ((T*)Data + idx) T(((T*)Other.Data)[i]);
            }
        }
        return *this;
    }
};
template class TArrayLocal<Elem>;
