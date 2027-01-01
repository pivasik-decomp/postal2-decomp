#include "common.h"
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern const wchar_t D_102BAF48[];
extern const wchar_t D_102C1590[];
extern "C" void* __cdecl D_102036E3(int, void*);
class __declspec(dllimport) FArray {
public:
    void* Data;
    int Num;
    int Max;
    void Empty(int ElementSize, int Slack = 0);
};
struct Elem {
    char pad0[0x104];
    int id;
    char pad1[0x40];
};
struct Inner {
    char pad[0x28];
    Elem* Data;
    int Num;
};
struct Mid {
    char pad[0x54];
    Inner* in;
};
struct A0 {
    char pad[0x158];
    Mid* mid;
};
void __stdcall func_10233C70(A0* a0, Elem* a1, FArray* out) {
    try {
        for (int i = 0; i < out->Num; i++) {}
        out->Empty(0x148, 0);
        if (a1->id == -1) {
            void* p = D_102036E3(0x148, out);
            if (p) *(Elem*)p = *a1;
        } else {
            for (int i = 0; i < a0->mid->in->Num; i++) {
                if (a0->mid->in->Data[i].id == a1->id) {
                    void* p = D_102036E3(0x148, out);
                    if (p) *(Elem*)p = a0->mid->in->Data[i];
                }
            }
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_102BAF48, D_102C1590);
        throw;
    }
}
