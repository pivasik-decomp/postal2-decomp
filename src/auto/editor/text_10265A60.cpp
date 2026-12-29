#include "common.h"
inline void* operator new(unsigned int, void* p) { return p; }
class __declspec(dllimport) FString {
public:
    FString(const FString&);
    ~FString();
    char pad[0x0C];
};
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
class Elem {
public:
    virtual void v0();
    Inner in;
    FString s;
    int f1c;
    int f20;
    Elem(const Elem& o) : in(o.in), s(o.s), f1c(o.f1c), f20(o.f20) {}
};
template<class T> class TArray : public FArray {
public:
    void Empty(int Slack);
    TArray<T>& operator=(const TArray<T>& Other) {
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
template class TArray<Elem>;
