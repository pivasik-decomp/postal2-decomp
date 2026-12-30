// --- repacked from src/auto/engine/text_105ED0C8.cpp (0x105ED0C8) ---
struct Obj105ED0C8 {
    int A, B;
    Obj105ED0C8(int a, int b);
};
Obj105ED0C8::Obj105ED0C8(int a, int b) : A(a), B(b) {}

// --- repacked from src/auto/engine/text_105ED0DC.cpp (0x105ED0DC) ---
struct RefBase {
    virtual ~RefBase();
    virtual void v4();
    virtual RefBase* Release();
};
struct Obj105ED0DC {
    int Pad;
    RefBase* Ptr;
    void func_105ED0DC();
};
void Obj105ED0DC::func_105ED0DC() {
    RefBase* R = Ptr->Release();
    if (R) delete R;
}

// --- repacked from src/auto/engine/text_105ED0F1.cpp (0x105ED0F1) ---
extern "C" void __cdecl func_103D6770(void* p);
struct Node105ED0F1 {
    Node105ED0F1* Next;
    void func_105ED0DC();
    void operator delete(void* p) { func_103D6770(p); }
};
extern Node105ED0F1* D_10949428;
struct List105ED0F1 {
    static void __fastcall func_105ED0F1();
};
void __fastcall List105ED0F1::func_105ED0F1() {
    while (D_10949428) {
        Node105ED0F1* N = D_10949428;
        D_10949428 = N->Next;
        N->func_105ED0DC();
        delete N;
    }
}

// --- repacked from src/auto/engine/text_105ED115.cpp (0x105ED115) ---
extern "C" void __cdecl func_103D6770(void* p);
struct Obj105ED115 {
    Obj105ED115() {}
    virtual ~Obj105ED115();
    void operator delete(void* p) { func_103D6770(p); }
};
Obj105ED115* make_105ED115() { return new Obj105ED115(); }

// --- repacked from src/auto/engine/text_105ED134.cpp (0x105ED134) ---
extern "C" {
    void* __cdecl func_1041D9F0(unsigned int Size);
    extern struct Node105ED134* D_10949428;
}
struct Node105ED134 {
    Node105ED134* Next;
    void* Ptr;
    Node105ED134(Node105ED134* n, void* p) : Next(n), Ptr(p) {}
    void* operator new(unsigned int s) { return func_1041D9F0(s); }
};
extern "C" void __cdecl func_105ED134(void* p) {
    D_10949428 = new Node105ED134(D_10949428, p);
}

// --- repacked from src/auto/engine/text_105ED279.cpp (0x105ED279) ---
__declspec(noreturn) void __cdecl terminate();
struct EXC_REC { unsigned int ExceptionCode; };
struct EXC_PTRS { EXC_REC* ExceptionRecord; };
extern "C" int __cdecl func_105ED279(EXC_PTRS* p) {
    if (p->ExceptionRecord->ExceptionCode != 0xe06d7363) {
        return 0;
    }
    terminate();
}

// --- repacked from src/auto/engine/text_105ED2F0.cpp (0x105ED2F0) ---
extern "C" {
    __declspec(dllimport) void* __cdecl _calloc_crt(unsigned int n, unsigned int s);
    __declspec(dllimport) void* __stdcall EncodePointer(void* p);
    extern void* D_1094AE60;
    extern void* D_1094AE50;
    int __cdecl func_105ED2F0() {
        if (D_1094AE60) return 0;
        void** p = (void**)_calloc_crt(32, sizeof(void*));
        void* enc = EncodePointer(p);
        D_1094AE60 = enc;
        D_1094AE50 = enc;
        if (!p) return 24;
        *p = 0;
        return 0;
    }
}

// --- repacked from src/auto/engine/text_105ED3D5.cpp (0x105ED3D5) ---
extern "C" {
    int __cdecl func_105ED32C(void* p);
    int __cdecl func_105ED3D5(void* p) {
        return func_105ED32C(p) ? 0 : -1;
    }
}

// --- repacked from src/auto/engine/text_105ED3EA.cpp (0x105ED3EA) ---
extern "C" {
    __declspec(dllimport) int __stdcall IsDebuggerPresent();
    void __cdecl _crt_debugger_hook(int reserved);
    void __cdecl __crtUnhandledException(void* p);
    void __cdecl __crtTerminateProcess(unsigned int code);
    extern int D_1094974C;
    void __cdecl func_105ED3EA(void* p) {
        D_1094974C = IsDebuggerPresent();
        _crt_debugger_hook(1);
        __crtUnhandledException(p);
        if (!D_1094974C) _crt_debugger_hook(1);
        __crtTerminateProcess(0xC0000409);
    }
}

// --- repacked from src/auto/engine/text_105ED522.cpp (0x105ED522) ---
extern "C" {
    void __cdecl func_105ED52E(int x);
    void __cdecl func_105ED522() { func_105ED52E(8); }
}
