/* 6 functions from 0x104A18D0 to 0x104A1F6B, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 19 (0x104A1BF0) ---
namespace rp_w19_104A1BF0 {
extern "C" void __declspec(dllimport) appUnwindf(const wchar_t* Fmt, ...);
int __fastcall fn_104A1BF0(int a, int b) {
    try {
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"fn_104A1BF0");
        throw;
    }
}
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 40 (0x104A1C90) ---
namespace w40_104A1C90 {
int __fastcall f(char* s, int) {
    try {
        char* a = *(char**)(s + 0x30);
        return a
            && (!*(int*)(*(char**)(*(char**)(a + 0x84) + 0x8c) + 0x5c)
                || *(int*)(a + 0x404) == 13 || *(int*)(a + 0x404) == 14 || *(int*)(a + 0x404) == 15 || *(int*)(a + 0x404) == 1)
            && *(int*)(a + 0x404) != 18 && *(int*)(a + 0x404) != 20 && *(int*)(a + 0x404) != 19 && *(int*)(a + 0x404) != 26
            && *(int*)(a + 0x404) != 31 && *(int*)(a + 0x404) != 21 && *(int*)(a + 0x404) != 30 && *(int*)(a + 0x404) != 16;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"f");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 40 (0x104A1AC0) ---
namespace w40_104A1AC0 {
struct Node {
    virtual void m0();
    virtual int match(int);
    virtual void m8(int);
    virtual int mC();
    Node* next;
    int val;
};
void __fastcall f(void*, int, int arg0, char* cur, int rem, int key, int* outVal, int* outC) {
    try {
        Node* head = 0;
        Node* best = 0;
        while (rem > 0) {
            Node* n = (Node*)cur;
            cur += *(int*)&n->next;
            rem -= *(int*)&n->next;
            n->next = head;
            head = n;
            if (!key || n->match(key))
                best = n;
        }
        if (rem == 0) {
            if (best) {
                if (outVal) *outVal = best->val;
                else if (outC) *outC = best->mC();
                else best->m8(arg0);
            }
        } else {
            return;
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"f");
        throw;
    }
}
}
