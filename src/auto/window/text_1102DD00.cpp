#include "common.h"
#pragma pack(push, 4)
class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
class FString {
public:
    int d[3];
    __declspec(dllimport) FString(const FString&);
    __declspec(dllimport) ~FString();
};
struct s4 { int a, b, c, d; };
struct Item {
    int f0;
    s4 f4;
    FString f14;
    int f20;
    int f24;
    Item(const Item& o) : f0(o.f0), f4(o.f4), f14(o.f14), f20(o.f20), f24(o.f24) {}
    ~Item() {}
};
__forceinline void* operator new(unsigned int, void* p) { return p; }
struct Arr : public FArray {};
#pragma pack(pop)
extern "C" Arr* __fastcall func_1102DD00(Arr* self, int, const Arr* other) {
    if (self != other) {
        int newNum = other->ArrayNum;
        for (int i = 0; i < self->ArrayNum; ++i)
            ((Item*)self->Data)[i].~Item();
        self->Empty(sizeof(Item), newNum);
        for (int i = 0; i < other->ArrayNum; ++i) {
            int idx = self->Add(1, sizeof(Item));
            new (&((Item*)self->Data)[idx]) Item(((Item*)other->Data)[i]);
        }
    }
    return self;
}
