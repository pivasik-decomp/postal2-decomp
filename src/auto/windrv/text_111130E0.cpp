/* 1 function from 0x111130E0 to 0x1111321A, found by Ghidra. */
#include "common.h"

extern "C" char D_11121974[];
extern "C" char D_11121A30[];

#pragma pack(push, 4)
struct s3 { int a, b, c; };
struct s2 { int a, b; };

class UClient {
public:
    void* vptr;
    char pad[0x84];
    __declspec(dllimport) UClient(const UClient&);
};

class FNotifyHook {
public:
    void* vptr;
    __declspec(dllimport) FNotifyHook(const FNotifyHook&);
};

struct func_111130E0 : UClient, FNotifyHook {
    int f8c, f90, f94, f98, f9c, fa0, fa4, fa8;
    s3 vac;
    s3 vb8;
    int fc4, fc8, fcc;
    unsigned short fd0, fd2, fd4, fd6;
    func_111130E0(const func_111130E0& o);
};
#pragma pack(pop)

func_111130E0::func_111130E0(const func_111130E0& o)
    : UClient(o)
    , FNotifyHook(o)
{
    static_cast<UClient*>(this)->vptr = D_11121974;
    static_cast<FNotifyHook*>(this)->vptr = D_11121A30;
    f8c = o.f8c; f90 = o.f90; f94 = o.f94; f98 = o.f98;
    f9c = o.f9c; fa0 = o.fa0; fa4 = o.fa4; fa8 = o.fa8;
    vac = o.vac;
    vb8 = o.vb8;
    fc4 = o.fc4; fc8 = o.fc8; fcc = o.fcc;
    fd0 = o.fd0; fd2 = o.fd2; fd4 = o.fd4; fd6 = o.fd6;
}
