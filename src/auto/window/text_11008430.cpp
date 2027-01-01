#include "common.h"

__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern const wchar_t D_1104B774[];
extern const wchar_t D_1104CFD8[];

struct Del {
    virtual void Call();
    int a, b;
};

static void call_del(Del& d) { d.Call(); }

class WEdit {
public:
    char pad[0x40];
    Del d0, d1, d2, d3, d4;
    int InterceptControlCommand(unsigned int Message, unsigned int wParam, long lParam);
};

int WEdit::InterceptControlCommand(unsigned int Message, unsigned int wParam, long lParam) {
    try {
        unsigned short n = (unsigned short)(wParam >> 16);
        if (n == 2) { call_del(d0); return 1; }
        else if (n == 1) { call_del(d1); return 1; }
        else if (n == 3) { call_del(d2); return 1; }
        else if (n == 4) { call_del(d3); return 1; }
        else if (n == 5) { call_del(d4); return 1; }
        return 0;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_1104B774, D_1104CFD8);
        throw;
    }
}
