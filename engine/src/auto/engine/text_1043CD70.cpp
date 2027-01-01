/* 7 functions from 0x1043CD70 to 0x1043D69D, found by Ghidra. */
#include "common.h"

class __declspec(dllimport) FArchive {
public:
    int IsLoading();
};
class __declspec(dllimport) FCompactIndex {};
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive&, FCompactIndex&);
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void CountBytes(FArchive& Ar, int ElementSize);
    void Empty(int ElementSize, int Slack = 0);
};
void* __cdecl AddItem_W23(int ElementSize, FArray& A);
void* __cdecl operator new(unsigned int, FArray& A);

// --- repacked from Worker 5 Wave 23 (0x1043CD70) ---
struct Elem_1043CD70 { unsigned char d[52]; Elem_1043CD70(); };
struct TArr_1043CD70 : public FArray {
    void EmptyWrap(int Slack);
};
FArchive& __cdecl SerElem_1043CD70(FArchive& Ar, Elem_1043CD70& E);
FArchive& __cdecl SerArr_1043CD70(FArchive& Ar, TArr_1043CD70& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043CD70));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            A.EmptyWrap(NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043CD70* p = new (A) Elem_1043CD70;
                SerElem_1043CD70(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043CD70(Ar, ((Elem_1043CD70*)A.Data)[i]);
            }
        }
        return Ar;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"X");
        throw;
    }
}

// --- repacked from Worker 5 Wave 24 (0x1043CED0) ---
struct Elem_1043CED0 { unsigned char d[328]; Elem_1043CED0(); };
FArchive& __cdecl SerElem_1043CED0(FArchive& Ar, Elem_1043CED0& E);
FArchive& __cdecl SerArr_1043CED0(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043CED0));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            for (int i = 0; i < A.ArrayNum; i++) {}
            A.Empty(sizeof(Elem_1043CED0), NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043CED0* p = new (A) Elem_1043CED0;
                SerElem_1043CED0(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043CED0(Ar, ((Elem_1043CED0*)A.Data)[i]);
            }
        }
        return Ar;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"X");
        throw;
    }
}

// --- repacked from Worker 5 Wave 24 (0x1043D060) ---
struct Elem_1043D060 { unsigned char d[32]; Elem_1043D060(); };
struct TArr_1043D060 : public FArray {
    void EmptyWrap(int Slack);
};
FArchive& __cdecl SerElem_1043D060(FArchive& Ar, Elem_1043D060& E);
FArchive& __cdecl SerArr_1043D060(FArchive& Ar, TArr_1043D060& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043D060));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            A.EmptyWrap(NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043D060* p = new (A) Elem_1043D060;
                SerElem_1043D060(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043D060(Ar, ((Elem_1043D060*)A.Data)[i]);
            }
        }
        return Ar;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"X");
        throw;
    }
}

// --- repacked from Worker 5 Wave 24 (0x1043D5B0) ---
struct __declspec(dllimport) FArchTrans_1043D5B0 {
    int IsTrans();
};
FArchive& __cdecl SerSub_1043D5B0(FArchTrans_1043D5B0& Ar, void* A);
FArchTrans_1043D5B0& __cdecl SerTrans_1043D5B0(FArchTrans_1043D5B0& Ar, void* A) {
    try {
        if (!Ar.IsTrans())
            SerSub_1043D5B0(Ar, A);
        return Ar;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"X");
        throw;
    }
}

// --- repacked from Worker 5 Wave 25 (0x1043D1D0) ---
struct __declspec(dllimport) FVector_1043D1D0 {
    unsigned char d[0x0c];
    FVector_1043D1D0();
};
FArchive& __cdecl SerElem_1043D1D0(FArchive& Ar, FVector_1043D1D0& E);
FArchive& __cdecl SerArr_1043D1D0(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, sizeof(FVector_1043D1D0));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            for (int i = 0; i < A.ArrayNum; i++) {}
            A.Empty(sizeof(FVector_1043D1D0), NewNum);
            for (int i = 0; i < NewNum; i++) {
                FVector_1043D1D0* p = new (A) FVector_1043D1D0;
                SerElem_1043D1D0(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043D1D0(Ar, ((FVector_1043D1D0*)A.Data)[i]);
            }
        }
        return Ar;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"X");
        throw;
    }
}
