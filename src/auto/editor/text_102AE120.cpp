/* 36 functions from 0x102AE120 to 0x102AE32A, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102AE120(void) {
    __asm {
        lea ecx, [ebp-0x186dc]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AE12C(void) {
    __asm {
        lea ecx, [ebp-0x1879c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AE138(void) {
    __asm {
        lea ecx, [ebp-0x1886c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AE144(void) {
    __asm {
        lea ecx, [ebp-0x18860]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AE150(void) {
    __asm {
        lea ecx, [ebp-0x18848]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AE167(void) {
    __asm {
        lea ecx, [ebp-0x18708]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AE17E(void) {
    __asm {
        lea ecx, [ebp-0x187d8]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AE195(void) {
    __asm {
        lea ecx, [ebp-0x18818]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AE1AC(void) {
    __asm {
        lea ecx, [ebp-0x18740]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AE1C3(void) {
    __asm {
        lea ecx, [ebp-0x18758]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AE1DA(void) {
    __asm {
        lea ecx, [ebp-0x18790]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AE1F1(void) {
    __asm {
        lea ecx, [ebp-0x188c4]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AE1FD(void) {
    __asm {
        lea ecx, [ebp-0x18884]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AE209(void) {
    __asm {
        lea ecx, [ebp-0x18894]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AE215(void) {
    __asm {
        lea ecx, [ebp-0x1874c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AE221(void) {
    __asm {
        lea ecx, [ebp-0x1891c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AE22D(void) {
    __asm {
        lea ecx, [ebp-0x18934]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AE239(void) {
    __asm {
        lea ecx, [ebp-0x18878]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AE245(void) {
    __asm {
        lea ecx, [ebp-0x18964]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AE251(void) {
    __asm {
        lea ecx, [ebp-0x1894c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AE25D(void) {
    __asm {
        lea ecx, [ebp-0x188b4]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AE269(void) {
    __asm {
        lea ecx, [ebp-0x188a4]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AE275(void) {
    __asm {
        lea ecx, [ebp-0x18764]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AE2EA(void) {
    __asm {
        lea ecx, [ebp-0x18958]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AE2F6(void) {
    __asm {
        lea ecx, [ebp-0x18824]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void D_10202D74(void);
extern "C" void D_10203189(void);
extern "C" void D_1020103C(void);
extern "C" void D_10201AB9(void);
extern "C" __declspec(naked) void func_102AE15C(void) {
    __asm {
        lea ecx, [ebp-0x18848]
        jmp D_10202D74
    }
}

extern "C" __declspec(naked) void func_102AE173(void) {
    __asm {
        lea ecx, [ebp-0x18708]
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102AE18A(void) {
    __asm {
        lea ecx, [ebp-0x187d8]
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102AE1A1(void) {
    __asm {
        lea ecx, [ebp-0x18818]
        jmp D_10202D74
    }
}

extern "C" __declspec(naked) void func_102AE1B8(void) {
    __asm {
        lea ecx, [ebp-0x18740]
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102AE1CF(void) {
    __asm {
        lea ecx, [ebp-0x18758]
        jmp D_1020103C
    }
}

extern "C" __declspec(naked) void func_102AE1E6(void) {
    __asm {
        lea ecx, [ebp-0x18790]
        jmp D_10201AB9
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102ED370[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AE302(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x18acc]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102ED370
        jmp func_102A1B4E
    }
}
