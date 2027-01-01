#include "common.h"
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern const wchar_t D_102BAF48[];
extern const wchar_t D_102DBB98[];
struct FMemStack { int dummy; };
__declspec(dllimport) extern FMemStack GMem;
struct FMemMark {
    int a, b;
    __declspec(dllimport) FMemMark(FMemStack&);
};
struct FBuilder {
    FMemMark Mark;
    int f08;
    int f0c;
    int f10;
    char pad14[0x10000];
    int f10014;
    int f10018;
    int f1001c;
    int f10020;
    int f10024;
    int f10028;
    int f1002c;
    int f10030;
    int f10034;
    int f10038;
    int f1003c;
    int f10040;
    int f10044;
    int f10048;
    int f1004c;
    int f10050;
    FBuilder(int a, int b, int c);
};
FBuilder::FBuilder(int a, int b, int c)
    : Mark(GMem)
    , f0c(a), f10(b)
    , f10014(0), f1001c(0), f10020(0), f10024(0), f10028(0), f1002c(0)
    , f10030(0), f10034(0), f10038(0), f1003c(c)
    , f10044(0), f10048(0), f1004c(0), f10050(0)
{
    try {
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_102BAF48, D_102DBB98);
        throw;
    }
}
