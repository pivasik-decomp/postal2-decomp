#include "common.h"
class UObject {
public:
    __declspec(dllimport) unsigned long GetIndex() const;
};
class FString {
public:
    int d[3];
    __declspec(dllimport) FString& operator=(const wchar_t*);
};
struct Pair {
    int HashNext;
    UObject* Key;
    FString Value;
};
struct Map {
    Pair* Data;
    int Num, Max;
    int* Hash;
    int HashCount;
    FString* AddPair(UObject* const& k, const wchar_t* v);
};
extern "C" FString* __fastcall func_102467C0(Map* self, int, UObject* const* k, const wchar_t* v) {
    unsigned long h = (*k) ? (*k)->GetIndex() : 0;
    int iHash = h & (self->HashCount - 1);
    for (int i = self->Hash[iHash]; i != -1; i = self->Data[i].HashNext) {
        if (self->Data[i].Key == *k) {
            self->Data[i].Value = v;
            return &self->Data[i].Value;
        }
    }
    return self->AddPair(*k, v);
}
