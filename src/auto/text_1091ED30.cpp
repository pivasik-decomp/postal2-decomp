/* 21 functions from 0x1091ED30 to 0x1091EE49, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" void D_1090136B();
extern "C" void D_109011FE();

extern "C" __declspec(naked) void func_1091ED30(void) {
    __asm {
        lea ecx,[ebp-0x8ec]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091ED3C(void) {
    __asm {
        lea ecx,[ebp-0x934]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091ED48(void) {
    __asm {
        lea ecx,[ebp-0x858]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091ED54(void) {
    __asm {
        lea ecx,[ebp-0x94c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091ED60(void) {
    __asm {
        lea ecx,[ebp-0x964]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091ED6C(void) {
    __asm {
        lea ecx,[ebp-0x838]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091ED78(void) {
    __asm {
        lea ecx,[ebp-0x958]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091ED84(void) {
    __asm {
        lea ecx,[ebp-0x8a8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091ED90(void) {
    __asm {
        lea ecx,[ebp-0x910]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091ED9C(void) {
    __asm {
        lea ecx,[ebp-0x890]
        jmp D_1090136B
    }
}

extern "C" __declspec(naked) void func_1091EDA7(void) {
    __asm {
        lea ecx,[ebp-0x940]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091EDB3(void) {
    __asm {
        lea ecx,[ebp-0x660]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091EDBF(void) {
    __asm {
        lea ecx,[ebp-0x8f8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091EDCB(void) {
    __asm {
        lea ecx,[ebp-0x89c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091EDD7(void) {
    __asm {
        mov eax,dword ptr [ebp-0x62c]
        push eax
        call D_109011FE
        pop ecx
        ret
    }
}

extern "C" __declspec(naked) void func_1091EDE5(void) {
    __asm {
        lea ecx,[ebp-0x640]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091EDF1(void) {
    __asm {
        lea ecx,[ebp-0x654]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091EDFD(void) {
    __asm {
        lea ecx,[ebp-0x848]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091EE09(void) {
    __asm {
        lea ecx,[ebp-0x91c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091EE15(void) {
    __asm {
        lea ecx,[ebp-0x904]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_109273F4;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091EE21(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x968]
        xor ecx,eax
        call func_1091B068
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_109273F4
        jmp func_1091B07E
    }
}
