/* 4 functions from 0x104A4DF0 to 0x104A5D40, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 tcc Wave 38 (0x104A56C0) ---
namespace w38_104A56C0 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct Item;
struct T { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(Item*); };
struct Item { char pad[0x6c]; T* t; };
struct S {
    char pad[0x2c];
    Item** data;
    int num;
    void fn() {
        try {
            for (int i = 0; i < num; i++)
                if (data[i]->t) data[i]->t->v35(data[i]);
        }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"fn"); throw; }
    }
};
void call_it(S* s) { s->fn(); }
}
