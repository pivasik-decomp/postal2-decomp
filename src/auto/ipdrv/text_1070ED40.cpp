#include "common.h"

__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern const wchar_t D_10720808[];
extern const wchar_t D_107237B8[];

struct FArchive {
    virtual void v00();
    virtual void Serialize(void* V, int Length);
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c();
    virtual int AtEnd();
};

int __stdcall func_1070ED40(FArchive* In, FArchive* Out) {
    try {
        unsigned char table[256];
        for (int i = 0; i < 256; i++) table[i] = (unsigned char)i;
        while (!In->AtEnd()) {
            unsigned char idx;
            In->Serialize(&idx, 1);
            unsigned char val = table[idx];
            Out->Serialize(&val, 1);
            for (int i = idx; i > 0; i--) table[i] = table[i - 1];
            table[0] = val;
        }
        return 1;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_10720808, D_107237B8);
        throw;
    }
}
