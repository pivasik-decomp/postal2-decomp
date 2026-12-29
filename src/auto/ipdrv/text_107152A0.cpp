/* 1 function from 0x107152A0 to 0x107154DA, found by Ghidra. */
#include "common.h"

extern "C" const wchar_t D_107234D8[];
extern "C" const wchar_t D_10723FB0[];
extern "C" const wchar_t D_10723FBC[];
extern "C" const wchar_t D_10723FCC[];

__declspec(dllimport) const char* __cdecl appToAnsi(const wchar_t* Str, char* ACh);
__declspec(dllimport) const wchar_t* __cdecl appFromAnsi(const char* Str, wchar_t* WCh);

#define DEF_FP(N) \
class __declspec(dllimport) FP##N { \
public: \
    void* Data; \
    int ArrayNum; \
    int ArrayMax; \
    ~FP##N(); \
};

DEF_FP(0)
DEF_FP(1)
DEF_FP(2)

class __declspec(dllimport) FString {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    static FString __cdecl Printf(const wchar_t* Fmt, ...);
    ~FString();
};

typedef FP0 (__cdecl *PF0)(const wchar_t*, ...);
typedef FP1 (__cdecl *PF1)(const wchar_t*, ...);
typedef FP2 (__cdecl *PF2)(const wchar_t*, ...);

#define DEF_FS(N) \
struct __declspec(dllimport) FS##N { \
    void* Data; \
    int ArrayNum; \
    int ArrayMax; \
    FS##N(); \
    ~FS##N(); \
    FS##N& operator=(const void*); \
    int InStr(const wchar_t* SubStr, int bRight = 0) const; \
    FS##N Left(int Count) const; \
    FS##N Right(int Count) const; \
    const wchar_t* operator*() const; \
    int Len() const { return ArrayNum ? ArrayNum - 1 : 0; } \
};

DEF_FS(0)
DEF_FS(1)
DEF_FS(2)
DEF_FS(3)

#define DEF_FA(N) \
struct __declspec(dllimport) FA##N { \
    void* Data; \
    int ArrayNum; \
    int ArrayMax; \
    FA##N operator+(const void* Str); \
    ~FA##N(); \
    const wchar_t* operator*() const; \
};

DEF_FA(0)
DEF_FA(1)
DEF_FA(2)
DEF_FA(3)
DEF_FA(4)

struct __declspec(dllimport) FL { void* d; int n, m; ~FL(); };
struct __declspec(dllimport) FR { void* d; int n, m; ~FR(); };
struct __declspec(dllimport) FIn {
    void* Data; int ArrayNum; int ArrayMax;
    ~FIn();
    int InStr(const wchar_t* SubStr, int bRight = 0) const;
    FL Left(int Count) const;
    FR Right(int Count) const;
    int Len() const { return ArrayNum ? ArrayNum - 1 : 0; }
};

#define ADD(k, a, b) (((FA##k*)&(a))->operator+(&(b)))

__declspec(safebuffers) const wchar_t* __cdecl BuildStr(FS0 InA, FIn InB) {
    FS2 LeftPart;
    FS3 RightPart;
    int pos = InB.InStr(D_107234D8, 0);
    if (pos > 0) {
        LeftPart = &InB.Left(pos);
        RightPart = &InB.Right(InB.Len() - LeftPart.Len() - 1);
    }
    FA4 res = ADD(4, ADD(3, ADD(2, ADD(1, ADD(0, ((PF0)&FString::Printf)(D_10723FB0), InA), ((PF1)&FString::Printf)(D_10723FBC)), LeftPart), ((PF2)&FString::Printf)(D_10723FCC)), RightPart);
    return appFromAnsi(appToAnsi(*res, 0), 0);
}
