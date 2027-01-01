/* 9 functions from 0x104EEFD0 to 0x104EF910, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 55 (0x104EF3C0) ---
namespace w55_104EF3C0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
class __declspec(dllimport) FArray {
public:
    void** Data;
    int Num;
    int Max;
    int Add(int, int);
};
struct Arr : public FArray {
    void Remove(int, int);
};
struct Sub {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual int vf68(Arr*);
};
struct S {
    unsigned char pad[0x38];
    Sub* p38;
    int h(Arr*);
    int f(Arr* A);
};
int S::f(Arr* A) {
    try {
        if (!h(A)) return 0;
        int i = A->Add(1, 4);
        A->Data[i] = this;
        if (p38 && !p38->vf68(A)) return 0;
        A->Remove(i, 1);
        return 1;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 55 (0x104EF190) ---
namespace w55_104EF190 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
class __declspec(dllimport) FArray {
public:
    void** Data;
    int Num;
    int Max;
    int Add(int, int);
};
struct Arr : public FArray {
    int Find(void**);
    void Remove(int, int);
};
struct Sub {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual int vf68(Arr*);
};
struct S {
    unsigned char pad[0x28];
    Sub* p28;
    int f(Arr* A);
};
int S::f(Arr* A) {
    try {
        void* self = this;
        if (A->Find(&self) != -1) return 0;
        if (p28) {
            int i = A->Add(1, 4);
            A->Data[i] = this;
            if (!p28->vf68(A)) return 0;
            A->Remove(i, 1);
        }
        return 1;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 56 (0x104EF2A0) ---
namespace w56_104EF2A0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
class __declspec(dllimport) FArray {
public:
    void** Data;
    int Num;
    int Max;
    int Add(int, int);
};
struct Arr : public FArray {
    void Remove(int, int);
};
struct Sub {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual int vf68(Arr*);
};
struct S {
    unsigned char pad[0x40];
    Sub** Data;
    int Num;
    int h(Arr*);
    int f(Arr* A);
};
int S::f(Arr* A) {
    try {
        if (!h(A)) return 0;
        int i = A->Add(1, 4);
        A->Data[i] = this;
        for (int j = 0; j < Num; j++) {
            if (Data[j] && !Data[j]->vf68(A)) return 0;
        }
        A->Remove(i, 1);
        return 1;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 56 (0x104EF060) ---
namespace w56_104EF060 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
class __declspec(dllimport) FArray {
public:
    void** Data;
    int Num;
    int Max;
    int Add(int, int);
};
struct Arr : public FArray {
    void Remove(int, int);
};
struct Sub {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual int vf68(Arr*);
};
struct S {
    unsigned char pad[0x3c];
    Sub* p3c;
    Sub* p40;
    Sub* p44;
    int h(Arr*);
    int f(Arr* A);
};
int S::f(Arr* A) {
    try {
        if (!h(A)) return 0;
        int i = A->Add(1, 4);
        A->Data[i] = this;
        if (p3c && !p3c->vf68(A)) return 0;
        if (p40 && !p40->vf68(A)) return 0;
        if (p44 && !p44->vf68(A)) return 0;
        A->Remove(i, 1);
        return 1;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 57 (0x104EEFD0) ---
namespace w57_104EEFD0 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct S;
struct FArray {
    void* Data;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct Arr : public FArray {
    void finish(int idx, int flag);
};
struct Child {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual int vf68(Arr* a);
};
struct S {
    unsigned char pad[0x38];
    Child* c0;
    Child* c1;
    Child* c2;
    Child* c3;
    Child* c4;
    Child* c5;
    Child* c6;
    int base(Arr* a);
    int f(Arr* a);
};
int S::f(Arr* a) {
    try {
        if (!base(a))
            return 0;
        int i = a->Add(1, 4);
        ((S**)a->Data)[i] = this;
        if (c0 && !c0->vf68(a)) return 0;
        if (c1 && !c1->vf68(a)) return 0;
        if (c2 && !c2->vf68(a)) return 0;
        if (c3 && !c3->vf68(a)) return 0;
        if (c4 && !c4->vf68(a)) return 0;
        if (c5 && !c5->vf68(a)) return 0;
        if (c6 && !c6->vf68(a)) return 0;
        a->finish(i, 1);
        return 1;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
