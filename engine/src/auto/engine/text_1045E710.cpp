/* 10 functions from 0x1045E710 to 0x1045EF89, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 4 tcc Wave 4 (0x1045E710) ---
namespace rp_w4_1045E710 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FArchive {
    virtual void Dummy0();
    virtual void Dummy1();
    virtual void Dummy2();
    virtual void Dummy3();
    virtual void Dummy4();
    virtual void Dummy5();
    virtual void Dummy6();
    virtual void Dummy7();
    virtual void Dummy8();
    virtual void Dummy9();
    virtual int Tell();
    virtual void Dummy11();
    virtual void Dummy12();
    virtual void Dummy13();
    virtual void Dummy14();
    virtual void Seek(int Pos);
};
void __cdecl FinishHelper(FArchive* Ar, void* P);
struct Writer {
    int v;
    FArchive* Ar;
    int SavedPos;
    int Data;
    void End() {
        try {
            if (SavedPos > 0) {
                int Cur = Ar->Tell();
                Ar->Seek(SavedPos);
                FinishHelper(Ar, &Data);
                SavedPos = -SavedPos;
                Ar->Seek(Cur);
            }
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"Writer::End");
            throw;
        }
    }
};
}
extern "C" void trig_rp_w4_1045E710(rp_w4_1045E710::Writer* w) { w->End(); }

// --- repacked from Worker 4 tcc Wave 4 (0x1045E800) ---
namespace rp_w4_1045E800 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FArchive {
    virtual void Dummy0();
    virtual void Dummy1();
    virtual void Dummy2();
    virtual void Dummy3();
    virtual void Dummy4();
    virtual void Dummy5();
    virtual void Dummy6();
    virtual void Dummy7();
    virtual void Dummy8();
    virtual void Dummy9();
    virtual int Tell();
    virtual void Dummy11();
    virtual void Dummy12();
    virtual void Dummy13();
    virtual void Dummy14();
    virtual void Seek(int Pos);
};
void __cdecl FinishHelper(FArchive* Ar, void* P);
struct Writer {
    int v;
    FArchive* Ar;
    int SavedPos;
    int Data;
    void End() {
        try {
            if (SavedPos > 0) {
                int Cur = Ar->Tell();
                Ar->Seek(SavedPos);
                FinishHelper(Ar, &Data);
                SavedPos = -SavedPos;
                Ar->Seek(Cur);
            }
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"Writer::End");
            throw;
        }
    }
};
}
extern "C" void trig_rp_w4_1045E800(rp_w4_1045E800::Writer* w) { w->End(); }

// --- repacked from Worker 4 tcc Wave 4 (0x1045E8F0) ---
namespace rp_w4_1045E8F0 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FArchive {
    virtual void Dummy0();
    virtual void Dummy1();
    virtual void Dummy2();
    virtual void Dummy3();
    virtual void Dummy4();
    virtual void Dummy5();
    virtual void Dummy6();
    virtual void Dummy7();
    virtual void Dummy8();
    virtual void Dummy9();
    virtual int Tell();
    virtual void Dummy11();
    virtual void Dummy12();
    virtual void Dummy13();
    virtual void Dummy14();
    virtual void Seek(int Pos);
};
void __cdecl FinishHelper(FArchive* Ar, void* P);
struct Writer {
    int v;
    FArchive* Ar;
    int SavedPos;
    int Data;
    void End() {
        try {
            if (SavedPos > 0) {
                int Cur = Ar->Tell();
                Ar->Seek(SavedPos);
                FinishHelper(Ar, &Data);
                SavedPos = -SavedPos;
                Ar->Seek(Cur);
            }
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"Writer::End");
            throw;
        }
    }
};
}
extern "C" void trig_rp_w4_1045E8F0(rp_w4_1045E8F0::Writer* w) { w->End(); }

// --- repacked from Worker 4 tcc Wave 4 (0x1045E9E0) ---
namespace rp_w4_1045E9E0 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FArchive {
    virtual void Dummy0();
    virtual void Dummy1();
    virtual void Dummy2();
    virtual void Dummy3();
    virtual void Dummy4();
    virtual void Dummy5();
    virtual void Dummy6();
    virtual void Dummy7();
    virtual void Dummy8();
    virtual void Dummy9();
    virtual int Tell();
    virtual void Dummy11();
    virtual void Dummy12();
    virtual void Dummy13();
    virtual void Dummy14();
    virtual void Seek(int Pos);
};
void __cdecl FinishHelper(FArchive* Ar, void* P);
struct Writer {
    int v;
    FArchive* Ar;
    int SavedPos;
    int Data;
    void End() {
        try {
            if (SavedPos > 0) {
                int Cur = Ar->Tell();
                Ar->Seek(SavedPos);
                FinishHelper(Ar, &Data);
                SavedPos = -SavedPos;
                Ar->Seek(Cur);
            }
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"Writer::End");
            throw;
        }
    }
};
}
extern "C" void trig_rp_w4_1045E9E0(rp_w4_1045E9E0::Writer* w) { w->End(); }

// --- repacked from Worker 4 tcc Wave 4 (0x1045EAD0) ---
namespace rp_w4_1045EAD0 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FArchive {
    virtual void Dummy0();
    virtual void Dummy1();
    virtual void Dummy2();
    virtual void Dummy3();
    virtual void Dummy4();
    virtual void Dummy5();
    virtual void Dummy6();
    virtual void Dummy7();
    virtual void Dummy8();
    virtual void Dummy9();
    virtual int Tell();
    virtual void Dummy11();
    virtual void Dummy12();
    virtual void Dummy13();
    virtual void Dummy14();
    virtual void Seek(int Pos);
};
void __cdecl FinishHelper(FArchive* Ar, void* P);
struct Writer {
    int v;
    FArchive* Ar;
    int SavedPos;
    int Data;
    void End() {
        try {
            if (SavedPos > 0) {
                int Cur = Ar->Tell();
                Ar->Seek(SavedPos);
                FinishHelper(Ar, &Data);
                SavedPos = -SavedPos;
                Ar->Seek(Cur);
            }
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"Writer::End");
            throw;
        }
    }
};
}
extern "C" void trig_rp_w4_1045EAD0(rp_w4_1045EAD0::Writer* w) { w->End(); }

// --- repacked from Worker 4 tcc Wave 4 (0x1045EBC0) ---
namespace rp_w4_1045EBC0 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FArchive {
    virtual void Dummy0();
    virtual void Dummy1();
    virtual void Dummy2();
    virtual void Dummy3();
    virtual void Dummy4();
    virtual void Dummy5();
    virtual void Dummy6();
    virtual void Dummy7();
    virtual void Dummy8();
    virtual void Dummy9();
    virtual int Tell();
    virtual void Dummy11();
    virtual void Dummy12();
    virtual void Dummy13();
    virtual void Dummy14();
    virtual void Seek(int Pos);
};
void __cdecl FinishHelper(FArchive* Ar, void* P);
struct Writer {
    int v;
    FArchive* Ar;
    int SavedPos;
    int Data;
    void End() {
        try {
            if (SavedPos > 0) {
                int Cur = Ar->Tell();
                Ar->Seek(SavedPos);
                FinishHelper(Ar, &Data);
                SavedPos = -SavedPos;
                Ar->Seek(Cur);
            }
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"Writer::End");
            throw;
        }
    }
};
}
extern "C" void trig_rp_w4_1045EBC0(rp_w4_1045EBC0::Writer* w) { w->End(); }

// --- repacked from Worker 4 tcc Wave 4 (0x1045ECB0) ---
namespace rp_w4_1045ECB0 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FArchive {
    virtual void Dummy0();
    virtual void Dummy1();
    virtual void Dummy2();
    virtual void Dummy3();
    virtual void Dummy4();
    virtual void Dummy5();
    virtual void Dummy6();
    virtual void Dummy7();
    virtual void Dummy8();
    virtual void Dummy9();
    virtual int Tell();
    virtual void Dummy11();
    virtual void Dummy12();
    virtual void Dummy13();
    virtual void Dummy14();
    virtual void Seek(int Pos);
};
void __cdecl FinishHelper(FArchive* Ar, void* P);
struct Writer {
    int v;
    FArchive* Ar;
    int SavedPos;
    int Data;
    void End() {
        try {
            if (SavedPos > 0) {
                int Cur = Ar->Tell();
                Ar->Seek(SavedPos);
                FinishHelper(Ar, &Data);
                SavedPos = -SavedPos;
                Ar->Seek(Cur);
            }
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"Writer::End");
            throw;
        }
    }
};
}
extern "C" void trig_rp_w4_1045ECB0(rp_w4_1045ECB0::Writer* w) { w->End(); }

// --- repacked from Worker 4 tcc Wave 4 (0x1045EDA0) ---
namespace rp_w4_1045EDA0 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FArchive {
    virtual void Dummy0();
    virtual void Dummy1();
    virtual void Dummy2();
    virtual void Dummy3();
    virtual void Dummy4();
    virtual void Dummy5();
    virtual void Dummy6();
    virtual void Dummy7();
    virtual void Dummy8();
    virtual void Dummy9();
    virtual int Tell();
    virtual void Dummy11();
    virtual void Dummy12();
    virtual void Dummy13();
    virtual void Dummy14();
    virtual void Seek(int Pos);
};
void __cdecl FinishHelper(FArchive* Ar, void* P);
struct Writer {
    int v;
    FArchive* Ar;
    int SavedPos;
    int Data;
    void End() {
        try {
            if (SavedPos > 0) {
                int Cur = Ar->Tell();
                Ar->Seek(SavedPos);
                FinishHelper(Ar, &Data);
                SavedPos = -SavedPos;
                Ar->Seek(Cur);
            }
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"Writer::End");
            throw;
        }
    }
};
}
extern "C" void trig_rp_w4_1045EDA0(rp_w4_1045EDA0::Writer* w) { w->End(); }

// --- repacked from Worker 4 tcc Wave 4 (0x1045EE90) ---
namespace rp_w4_1045EE90 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FArchive {
    virtual void Dummy0();
    virtual void Dummy1();
    virtual void Dummy2();
    virtual void Dummy3();
    virtual void Dummy4();
    virtual void Dummy5();
    virtual void Dummy6();
    virtual void Dummy7();
    virtual void Dummy8();
    virtual void Dummy9();
    virtual int Tell();
    virtual void Dummy11();
    virtual void Dummy12();
    virtual void Dummy13();
    virtual void Dummy14();
    virtual void Seek(int Pos);
};
void __cdecl FinishHelper(FArchive* Ar, void* P);
struct Writer {
    int v;
    FArchive* Ar;
    int SavedPos;
    int Data;
    void End() {
        try {
            if (SavedPos > 0) {
                int Cur = Ar->Tell();
                Ar->Seek(SavedPos);
                FinishHelper(Ar, &Data);
                SavedPos = -SavedPos;
                Ar->Seek(Cur);
            }
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"Writer::End");
            throw;
        }
    }
};
}
extern "C" void trig_rp_w4_1045EE90(rp_w4_1045EE90::Writer* w) { w->End(); }
