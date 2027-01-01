/* 11 functions from 0x1043BE00 to 0x1043CD70, found by Ghidra. */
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

// --- repacked from Worker 5 Wave 23 (0x1043C100) ---
struct Elem_1043C100 { unsigned char d[8]; };
FArchive& __cdecl SerElem_1043C100(FArchive& Ar, Elem_1043C100& E);
FArchive& __cdecl SerArr_1043C100(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043C100));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            for (int i = 0; i < A.ArrayNum; i++) {}
            A.Empty(sizeof(Elem_1043C100), NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043C100* p = (Elem_1043C100*)AddItem_W23(sizeof(Elem_1043C100), A);
                SerElem_1043C100(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043C100(Ar, ((Elem_1043C100*)A.Data)[i]);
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

// --- repacked from Worker 5 Wave 23 (0x1043C3D0) ---
struct Elem_1043C3D0 { unsigned char d[8]; };
FArchive& __cdecl SerElem_1043C3D0(FArchive& Ar, Elem_1043C3D0& E);
FArchive& __cdecl SerArr_1043C3D0(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043C3D0));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            for (int i = 0; i < A.ArrayNum; i++) {}
            A.Empty(sizeof(Elem_1043C3D0), NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043C3D0* p = (Elem_1043C3D0*)AddItem_W23(sizeof(Elem_1043C3D0), A);
                SerElem_1043C3D0(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043C3D0(Ar, ((Elem_1043C3D0*)A.Data)[i]);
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

// --- repacked from Worker 5 Wave 23 (0x1043C680) ---
struct Elem_1043C680 { unsigned char d[4]; };
FArchive& __cdecl SerElem_1043C680(FArchive& Ar, Elem_1043C680& E);
FArchive& __cdecl SerArr_1043C680(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043C680));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            for (int i = 0; i < A.ArrayNum; i++) {}
            A.Empty(sizeof(Elem_1043C680), NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043C680* p = (Elem_1043C680*)AddItem_W23(sizeof(Elem_1043C680), A);
                SerElem_1043C680(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043C680(Ar, ((Elem_1043C680*)A.Data)[i]);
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

// --- repacked from Worker 5 Wave 23 (0x1043BE00) ---
struct Elem_1043BE00 { unsigned char d[24]; Elem_1043BE00(); };
FArchive& __cdecl SerElem_1043BE00(FArchive& Ar, Elem_1043BE00& E);
FArchive& __cdecl SerArr_1043BE00(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043BE00));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            for (int i = 0; i < A.ArrayNum; i++) {}
            A.Empty(sizeof(Elem_1043BE00), NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043BE00* p = new (A) Elem_1043BE00;
                SerElem_1043BE00(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043BE00(Ar, ((Elem_1043BE00*)A.Data)[i]);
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

// --- repacked from Worker 5 Wave 23 (0x1043BF80) ---
struct Elem_1043BF80 { unsigned char d[36]; Elem_1043BF80(); };
FArchive& __cdecl SerElem_1043BF80(FArchive& Ar, Elem_1043BF80& E);
FArchive& __cdecl SerArr_1043BF80(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043BF80));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            for (int i = 0; i < A.ArrayNum; i++) {}
            A.Empty(sizeof(Elem_1043BF80), NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043BF80* p = new (A) Elem_1043BF80;
                SerElem_1043BF80(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043BF80(Ar, ((Elem_1043BF80*)A.Data)[i]);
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

// --- repacked from Worker 5 Wave 23 (0x1043C7D0) ---
struct Elem_1043C7D0 { unsigned char d[76]; Elem_1043C7D0(); };
struct TArr_1043C7D0 : public FArray {
    void EmptyWrap(int Slack);
};
FArchive& __cdecl SerElem_1043C7D0(FArchive& Ar, Elem_1043C7D0& E);
FArchive& __cdecl SerArr_1043C7D0(FArchive& Ar, TArr_1043C7D0& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043C7D0));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            A.EmptyWrap(NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043C7D0* p = new (A) Elem_1043C7D0;
                SerElem_1043C7D0(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043C7D0(Ar, ((Elem_1043C7D0*)A.Data)[i]);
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

// --- repacked from Worker 5 Wave 23 (0x1043C930) ---
struct Elem_1043C930 { unsigned char d[76]; Elem_1043C930(); };
struct TArr_1043C930 : public FArray {
    void EmptyWrap(int Slack);
};
FArchive& __cdecl SerElem_1043C930(FArchive& Ar, Elem_1043C930& E);
FArchive& __cdecl SerArr_1043C930(FArchive& Ar, TArr_1043C930& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043C930));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            A.EmptyWrap(NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043C930* p = new (A) Elem_1043C930;
                SerElem_1043C930(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043C930(Ar, ((Elem_1043C930*)A.Data)[i]);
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

// --- repacked from Worker 5 Wave 24 (0x1043C520) ---
struct Elem_1043C520 { unsigned char d[12]; };
FArchive& __cdecl SerElem_1043C520(FArchive& Ar, Elem_1043C520& E);
FArchive& __cdecl SerArr_1043C520(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043C520));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            for (int i = 0; i < A.ArrayNum; i++) {}
            A.Empty(sizeof(Elem_1043C520), NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043C520* p = (Elem_1043C520*)AddItem_W23(sizeof(Elem_1043C520), A);
                SerElem_1043C520(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043C520(Ar, ((Elem_1043C520*)A.Data)[i]);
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

// --- repacked from Worker 5 Wave 24 (0x1043CA90) ---
struct Elem_1043CA90 { unsigned char d[72]; Elem_1043CA90(); };
struct TArr_1043CA90 : public FArray {
    void EmptyWrap(int Slack);
};
FArchive& __cdecl SerElem_1043CA90(FArchive& Ar, Elem_1043CA90& E);
FArchive& __cdecl SerArr_1043CA90(FArchive& Ar, TArr_1043CA90& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043CA90));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            A.EmptyWrap(NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043CA90* p = new (A) Elem_1043CA90;
                SerElem_1043CA90(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043CA90(Ar, ((Elem_1043CA90*)A.Data)[i]);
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

// --- repacked from Worker 5 Wave 24 (0x1043CC00) ---
struct Elem_1043CC00 { unsigned char d[68]; Elem_1043CC00(); };
struct TArr_1043CC00 : public FArray {
    void EmptyWrap(int Slack);
};
FArchive& __cdecl SerElem_1043CC00(FArchive& Ar, Elem_1043CC00& E);
FArchive& __cdecl SerArr_1043CC00(FArchive& Ar, TArr_1043CC00& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043CC00));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            A.EmptyWrap(NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043CC00* p = new (A) Elem_1043CC00;
                SerElem_1043CC00(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043CC00(Ar, ((Elem_1043CC00*)A.Data)[i]);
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

// --- repacked from Worker 5 Wave 24 (0x1043C250) ---
struct Elem_1043C250 { unsigned char d[44]; Elem_1043C250(); };
FArchive& __cdecl SerElem_1043C250(FArchive& Ar, Elem_1043C250& E);
FArchive& __cdecl SerArr_1043C250(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem_1043C250));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            for (int i = 0; i < A.ArrayNum; i++) {}
            A.Empty(sizeof(Elem_1043C250), NewNum);
            for (int i = 0; i < NewNum; i++) {
                Elem_1043C250* p = new (A) Elem_1043C250;
                SerElem_1043C250(Ar, *p);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem_1043C250(Ar, ((Elem_1043C250*)A.Data)[i]);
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
