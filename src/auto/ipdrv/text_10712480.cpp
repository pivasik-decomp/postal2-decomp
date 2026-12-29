#include "common.h"
class __declspec(dllimport) FS0 { public: void* D; int N, M; ~FS0(); };
class __declspec(dllimport) FS1 { public: void* D; int N, M; ~FS1(); };
class __declspec(dllimport) FS2 { public: void* D; int N, M; ~FS2(); };
class __declspec(dllimport) FMalloc { public: virtual void v0(); virtual void v1(); virtual void Free(void*); };
extern __declspec(dllimport) FMalloc* GMalloc;
class __declspec(dllimport) FA0 { public: void* D; int N, M; ~FA0(); };
class __declspec(dllimport) FA1 { public: void* D; int N, M; ~FA1(); };
class TA0 : public FA0 { public: void Remove(int i, int c); ~TA0() { Remove(0, N); } };
class TA1 : public FA1 { public: void Remove(int i, int c); ~TA1() { Remove(0, N); } };
struct TMap0 {
    TA0 Pairs; void* Hash; int HashCount;
    ~TMap0() { if (Hash) GMalloc->Free(Hash); Hash = 0; HashCount = 0; }
};
struct TMap1 {
    TA1 Pairs; void* Hash; int HashCount;
    ~TMap1() { if (Hash) GMalloc->Free(Hash); Hash = 0; HashCount = 0; }
};
class __declspec(dllimport) UObject { public: virtual ~UObject(); int ConditionalDestroy(); };
class __declspec(dllimport) UCommandlet : public UObject { public: virtual ~UCommandlet(); char pad[0x20c]; };
class Sub : public UCommandlet {
public:
    FS0 s0; FS1 s1; FS2 s2;
    char pad2[0x344];
    TMap1 m1;
    TMap0 m0;
    ~Sub() { ConditionalDestroy(); }
};
void force_it() { Sub s; }
