/* 4 functions from 0x105BAC20 to 0x105BB116, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 61 (0x105BAF80) ---
inline void* operator new(unsigned int, void* p) { return p; }
namespace w61_105BAF80 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct Entry {
    int* Data;
    int Num;
    int Max;
    int key;
    int extra;
    Entry();
};
void* __cdecl alloc_entry(int Size, void* Arr);
void __cdecl my_memcpy(void*, const void*, int);
struct Obj {
    char pad[0x125c];
    Entry* Data;
    int Num;
};
int __fastcall func_105BAF80(Obj* self, int, Entry* src, int key) {
    try {
        for (int i = 0; i < self->Num; i++) {
            Entry* e = &self->Data[i];
            if (e->key == key && e->Num == src->Num) {
                for (int j = 0; j < src->Num; j++) {
                    if (src->Data[j] != e->Data[j])
                        goto next;
                }
                return i;
            }
        next:;
        }
        void* p = alloc_entry(0x14, &self->Data);
        Entry* ne = p ? new (p) Entry() : 0;
        ne->extra = 0;
        ((FArray*)ne)->Add(src->Num, 4);
        my_memcpy(ne->Data, src->Data, src->Num * 4);
        ne->key = key;
        return self->Num - 1;
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"x");
        throw;
    }
}
}
