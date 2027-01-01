/* 11 functions from 0x104687F0 to 0x10469263, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 4 tcc Wave 7 (0x10468CA0) ---
namespace rp_w7_10468CA0 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack = 0);
};
struct TArr : public FArray {
    void EmptyT() {
        for (int i = 0; i < ArrayNum; i++) {}
        Empty(8, 0);
    }
};
struct Writer {
    int v;
    int Ar;
    int SavedPos;
    TArr Arr;
    void Finish() {
        try {
            if (SavedPos < 0) {
                Arr.EmptyT();
                SavedPos = -SavedPos;
            }
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"Writer::Finish");
            throw;
        }
    }
};
}
extern "C" void trig_rp_w7_10468CA0(rp_w7_10468CA0::Writer* w) { w->Finish(); }

// --- repacked from Worker 4 tcc Wave 7 (0x10468D70) ---
namespace rp_w7_10468D70 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack = 0);
};
struct TArr : public FArray {
    void EmptyT() {
        for (int i = 0; i < ArrayNum; i++) {}
        Empty(4, 0);
    }
};
struct Writer {
    int v;
    int Ar;
    int SavedPos;
    TArr Arr;
    void Finish() {
        try {
            if (SavedPos < 0) {
                Arr.EmptyT();
                SavedPos = -SavedPos;
            }
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"Writer::Finish");
            throw;
        }
    }
};
}
extern "C" void trig_rp_w7_10468D70(rp_w7_10468D70::Writer* w) { w->Finish(); }

// --- repacked from Worker 4 tcc Wave 7 (0x10468E40) ---
namespace rp_w7_10468E40 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack = 0);
};
struct TArr : public FArray {
    void EmptyT() {
        for (int i = 0; i < ArrayNum; i++) {}
        Empty(12, 0);
    }
};
struct Writer {
    int v;
    int Ar;
    int SavedPos;
    TArr Arr;
    void Finish() {
        try {
            if (SavedPos < 0) {
                Arr.EmptyT();
                SavedPos = -SavedPos;
            }
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"Writer::Finish");
            throw;
        }
    }
};
}
extern "C" void trig_rp_w7_10468E40(rp_w7_10468E40::Writer* w) { w->Finish(); }

// --- repacked from Worker 4 tcc Wave 7 (0x10468FF0) ---
namespace rp_w7_10468FF0 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack = 0);
};
struct TArr : public FArray {
    void EmptyT() {
        for (int i = 0; i < ArrayNum; i++) {}
        Empty(8, 0);
    }
};
struct Writer {
    int v;
    int Ar;
    int SavedPos;
    TArr Arr;
    void Finish() {
        try {
            if (SavedPos < 0) {
                Arr.EmptyT();
                SavedPos = -SavedPos;
            }
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"Writer::Finish");
            throw;
        }
    }
};
}
extern "C" void trig_rp_w7_10468FF0(rp_w7_10468FF0::Writer* w) { w->Finish(); }

// --- repacked from Worker 4 tcc Wave 7 (0x104690C0) ---
namespace rp_w7_104690C0 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack = 0);
};
struct TArr : public FArray {
    void EmptyT() {
        for (int i = 0; i < ArrayNum; i++) {}
        Empty(12, 0);
    }
};
struct Writer {
    int v;
    int Ar;
    int SavedPos;
    TArr Arr;
    void Finish() {
        try {
            if (SavedPos < 0) {
                Arr.EmptyT();
                SavedPos = -SavedPos;
            }
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"Writer::Finish");
            throw;
        }
    }
};
}
extern "C" void trig_rp_w7_104690C0(rp_w7_104690C0::Writer* w) { w->Finish(); }

// --- repacked from Worker 4 tcc Wave 7 (0x10469190) ---
namespace rp_w7_10469190 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack = 0);
};
struct TArr : public FArray {
    void EmptyT() {
        for (int i = 0; i < ArrayNum; i++) {}
        Empty(12, 0);
    }
};
struct Writer {
    int v;
    int Ar;
    int SavedPos;
    TArr Arr;
    void Finish() {
        try {
            if (SavedPos < 0) {
                Arr.EmptyT();
                SavedPos = -SavedPos;
            }
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"Writer::Finish");
            throw;
        }
    }
};
}
extern "C" void trig_rp_w7_10469190(rp_w7_10469190::Writer* w) { w->Finish(); }

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 43 (0x10468B20) ---
namespace w43_10468B20 {
class FArray { public: __declspec(dllimport) void Empty(int ElementSize, int Slack); };
struct S { char pad[8]; int n; FArray a; void f(); };
void S::f() { try { if (n < 0) { FArray* pa = &a; pa->Empty(1, 0); n = -n; } } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w43_10468B20"); throw; } }
}

// --- repacked from Worker 4 tcc Wave 43 (0x10468BE0) ---
namespace w43_10468BE0 {
class FArray { public: __declspec(dllimport) void Empty(int ElementSize, int Slack); };
struct S { char pad[8]; int n; FArray a; void f(); };
void S::f() { try { if (n < 0) { FArray* pa = &a; pa->Empty(2, 0); n = -n; } } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w43_10468BE0"); throw; } }
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 44 (0x10468F10) ---
namespace w44_10468F10 {
class FArray { public: void* Data; int Num; __declspec(dllimport) void Empty(int ElementSize, int Slack); };
struct S { char pad[8]; int n; FArray a; void f(); };
void S::f() { try { if (n < 0) { FArray* pa = &a; for (int i = 0; i < pa->Num; i++) {} pa->Empty(0x104, 0); n = -n; } } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w44_10468F10"); throw; } }
}
