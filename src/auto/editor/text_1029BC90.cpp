#include "common.h"
void* operator new(unsigned int, void* p) { return p; }
class __declspec(dllimport) FString {
public:
    FString(const FString&);
    char pad[0x0c];
};
class __declspec(dllimport) FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    int Add(int Count, int ElementSize);
};
template<class T> class TArr : public FArray {
public:
    TArr& operator=(const TArr& Other) {
        if (this != &Other) {
            for (int i = 0; i < Other.ArrayNum; i++) {
                new (&((T*)Data)[Add(1, sizeof(T))]) T(((const T*)Other.Data)[i]);
            }
        }
        return *this;
    }
};
void force_it(TArr<FString>* a, const TArr<FString>* b) { *a = *b; }
