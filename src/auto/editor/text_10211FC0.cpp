#include "common.h"

class __declspec(dllimport) FString { public: ~FString(); char pad[0x0c]; };
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack = 0);
    ~FArray();
};
template<class T> class __declspec(dllimport) TArray { public: ~TArray(); char pad[0x0c]; };
struct M { char p[24]; ~M(); }; struct Elem { M m; };
template<class T> class TArr : public FArray {
public:
    void Empty(int Slack = 0) {
        for (int i = 0; i < ArrayNum; i++)
            ((T*)Data)[i].~T();
        FArray::Empty(sizeof(T), Slack);
    }
};
void force_it(TArr<Elem>* p, int s) { p->Empty(s); }
