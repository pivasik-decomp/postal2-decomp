/* 2 functions from 0x10545A50 to 0x105469F0, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 tcc Wave 38 (0x10546920) ---
namespace w38_10546920 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct C { char pad[0x3f8]; unsigned int flags; };
struct B { char pad[0x30]; C* c; };
struct A { int pad; B* b; };
struct S {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(A*, int, int);
    void fn(A* a, int x, int y) {
        try { if (a->b->c->flags & 0x40000000) v64(a, x, y); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"fn"); throw; }
    }
};
void call_it(S* s, A* a, int x, int y) { s->fn(a, x, y); }
}
