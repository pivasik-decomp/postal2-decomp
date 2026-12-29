#include "common.h"

class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack = 0);
    ~FArray();
};
template<class T> class __declspec(dllimport) TArray { public: ~TArray(); char pad[0x0c]; };

struct M1 { char p[0x0c]; ~M1(); };
struct M2 { char p[0x0c]; ~M2(); };
struct M3 { char p[0x0c]; ~M3(); };
struct Elem { int p0; M1 a; M2 b; M3 c; };

template<class T> class TArr : public FArray {
public:
    void Empty(int Slack = 0) {
        for (int i = 0; i < ArrayNum; i++)
            ((T*)Data)[i].~T();
        FArray::Empty(sizeof(T), Slack);
    }
};
void force_it(TArr<Elem>* p, int s) { p->Empty(s); }
