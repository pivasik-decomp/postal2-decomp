#include "common.h"
class __declspec(dllimport) FString {
public:
    void* Data; int ArrayNum; int ArrayMax;
    ~FString();
};
class __declspec(dllimport) FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    ~FArray();
};
template <class T> class TArray : public FArray {
public:
    void Remove(int i, int c);
    ~TArray() { Remove(0, ArrayNum); }
};
struct WMBase { char pad[0x48]; ~WMBase(); };
struct Elem { int x; };
struct Sub : WMBase {
    FString s;
    TArray<Elem> arr;
    ~Sub() {}
};
void force_it() { Sub s; }
