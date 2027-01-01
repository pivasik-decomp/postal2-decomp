/* 11 functions from 0x1043AF30 to 0x1043BE00, found by Ghidra. */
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

// --- repacked from Worker 5 Wave 23 (0x1043B5A0) ---
struct Elem_1043B5A0 { unsigned char d[8]; };
FArchive& __cdecl SerElem_1043B5A0(FArchive& Ar, Elem_1043B5A0& E);
FArchive& __cdecl SerArr_1043B5A0(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043B5A0));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            for (int i = 0; i < A.ArrayNum; i++) {}
            A.Empty(sizeof(Elem_1043B5A0), NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043B5A0* p = (Elem_1043B5A0*)AddItem_W23(sizeof(Elem_1043B5A0), A);
                SerElem_1043B5A0(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043B5A0(Ar, ((Elem_1043B5A0*)A.Data)[i]);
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

// --- repacked from Worker 5 Wave 23 (0x1043B6F0) ---
struct Elem_1043B6F0 { unsigned char d[4]; };
FArchive& __cdecl SerElem_1043B6F0(FArchive& Ar, Elem_1043B6F0& E);
FArchive& __cdecl SerArr_1043B6F0(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043B6F0));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            for (int i = 0; i < A.ArrayNum; i++) {}
            A.Empty(sizeof(Elem_1043B6F0), NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043B6F0* p = (Elem_1043B6F0*)AddItem_W23(sizeof(Elem_1043B6F0), A);
                SerElem_1043B6F0(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043B6F0(Ar, ((Elem_1043B6F0*)A.Data)[i]);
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

// --- repacked from Worker 5 Wave 23 (0x1043BCB0) ---
struct Elem_1043BCB0 { unsigned char d[8]; };
FArchive& __cdecl SerElem_1043BCB0(FArchive& Ar, Elem_1043BCB0& E);
FArchive& __cdecl SerArr_1043BCB0(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043BCB0));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            for (int i = 0; i < A.ArrayNum; i++) {}
            A.Empty(sizeof(Elem_1043BCB0), NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043BCB0* p = (Elem_1043BCB0*)AddItem_W23(sizeof(Elem_1043BCB0), A);
                SerElem_1043BCB0(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043BCB0(Ar, ((Elem_1043BCB0*)A.Data)[i]);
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

// --- repacked from Worker 5 Wave 23 (0x1043B420) ---
struct Elem_1043B420 { unsigned char d[40]; Elem_1043B420(); };
FArchive& __cdecl SerElem_1043B420(FArchive& Ar, Elem_1043B420& E);
FArchive& __cdecl SerArr_1043B420(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043B420));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            for (int i = 0; i < A.ArrayNum; i++) {}
            A.Empty(sizeof(Elem_1043B420), NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043B420* p = new (A) Elem_1043B420;
                SerElem_1043B420(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043B420(Ar, ((Elem_1043B420*)A.Data)[i]);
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

// --- repacked from Worker 5 Wave 23 (0x1043B9A0) ---
struct Elem_1043B9A0 { unsigned char d[40]; Elem_1043B9A0(); };
FArchive& __cdecl SerElem_1043B9A0(FArchive& Ar, Elem_1043B9A0& E);
FArchive& __cdecl SerArr_1043B9A0(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043B9A0));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            for (int i = 0; i < A.ArrayNum; i++) {}
            A.Empty(sizeof(Elem_1043B9A0), NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043B9A0* p = new (A) Elem_1043B9A0;
                SerElem_1043B9A0(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043B9A0(Ar, ((Elem_1043B9A0*)A.Data)[i]);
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

// --- repacked from Worker 5 Wave 24 (0x1043B020) ---
struct Elem_1043B020 { unsigned char d[2]; };
FArchive& __cdecl SerElem_1043B020(FArchive& Ar, Elem_1043B020& E);
FArchive& __cdecl SerArr_1043B020(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043B020));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            A.Empty(sizeof(Elem_1043B020), NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043B020* p = (Elem_1043B020*)AddItem_W23(sizeof(Elem_1043B020), A);
                SerElem_1043B020(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043B020(Ar, ((Elem_1043B020*)A.Data)[i]);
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

// --- repacked from Worker 5 Wave 24 (0x1043B160) ---
struct Elem_1043B160 { unsigned char d[4]; };
FArchive& __cdecl SerElem_1043B160(FArchive& Ar, Elem_1043B160& E);
FArchive& __cdecl SerArr_1043B160(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043B160));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            A.Empty(sizeof(Elem_1043B160), NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043B160* p = (Elem_1043B160*)AddItem_W23(sizeof(Elem_1043B160), A);
                SerElem_1043B160(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043B160(Ar, ((Elem_1043B160*)A.Data)[i]);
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

// --- repacked from Worker 5 Wave 24 (0x1043B840) ---
struct Elem_1043B840 { unsigned char d[12]; };
FArchive& __cdecl SerElem_1043B840(FArchive& Ar, Elem_1043B840& E);
FArchive& __cdecl SerArr_1043B840(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043B840));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            for (int i = 0; i < A.ArrayNum; i++) {}
            A.Empty(sizeof(Elem_1043B840), NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043B840* p = (Elem_1043B840*)AddItem_W23(sizeof(Elem_1043B840), A);
                SerElem_1043B840(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043B840(Ar, ((Elem_1043B840*)A.Data)[i]);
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

// --- repacked from Worker 5 Wave 24 (0x1043BB20) ---
struct Elem_1043BB20 { unsigned char d[260]; Elem_1043BB20(); };
FArchive& __cdecl SerElem_1043BB20(FArchive& Ar, Elem_1043BB20& E);
FArchive& __cdecl SerArr_1043BB20(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043BB20));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            for (int i = 0; i < A.ArrayNum; i++) {}
            A.Empty(sizeof(Elem_1043BB20), NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043BB20* p = new (A) Elem_1043BB20;
                SerElem_1043BB20(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043BB20(Ar, ((Elem_1043BB20*)A.Data)[i]);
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

// --- repacked from Worker 5 Wave 24 (0x1043B2A0) ---
struct Elem_1043B2A0 { unsigned char d[32]; Elem_1043B2A0(); };
FArchive& __cdecl SerElem_1043B2A0(FArchive& Ar, Elem_1043B2A0& E);
FArchive& __cdecl SerArr_1043B2A0(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043B2A0));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            for (int i = 0; i < A.ArrayNum; i++) {}
            A.Empty(sizeof(Elem_1043B2A0), NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043B2A0* p = new (A) Elem_1043B2A0;
                SerElem_1043B2A0(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043B2A0(Ar, ((Elem_1043B2A0*)A.Data)[i]);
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

// --- repacked from Worker 5 Wave 25 (0x1043AF30) ---
struct FArchSer_1043AF30 {
    virtual void v00();
    virtual void Serialize(void* V, int Length);
    __declspec(dllimport) int IsLoading();
};
struct FArrRealloc_1043AF30 {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void CountBytes(FArchSer_1043AF30& Ar, int ElementSize);
    __declspec(dllimport) void Realloc(int ElementSize);
};
__declspec(dllimport) FArchSer_1043AF30& __cdecl operator<<(FArchSer_1043AF30&, FCompactIndex&);
FArchSer_1043AF30& __cdecl SerBytes_1043AF30(FArchSer_1043AF30& Ar, FArrRealloc_1043AF30& A) {
    try {
        A.CountBytes(Ar, 1);
        Ar << *(FCompactIndex*)&A.ArrayNum;
        if (Ar.IsLoading()) {
            A.ArrayMax = A.ArrayNum;
            A.Realloc(1);
        }
        Ar.Serialize(A.Data, A.ArrayNum);
        return Ar;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"X");
        throw;
    }
}
