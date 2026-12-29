/* 20 functions from 0x11044950 to 0x11044A16, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11044950(void) {
    __asm {
        lea ecx,[ebp-0x38]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11044959(void) {
    __asm {
        lea ecx,[ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11044962(void) {
    __asm {
        lea ecx,[ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1104496B(void) {
    __asm {
        lea ecx,[ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11044974(void) {
    __asm {
        lea ecx,[ebp-0x44]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1104497D(void) {
    __asm {
        lea ecx,[ebp-0x44]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11044986(void) {
    __asm {
        lea ecx,[ebp-0x44]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1104498F(void) {
    __asm {
        lea ecx,[ebp-0x44]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11044998(void) {
    __asm {
        lea ecx,[ebp-0x44]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_110449A1(void) {
    __asm {
        lea ecx,[ebp-0x44]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_110449AA(void) {
    __asm {
        lea ecx,[ebp-0x44]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_110449B3(void) {
    __asm {
        lea ecx,[ebp-0x44]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_110449BC(void) {
    __asm {
        lea ecx,[ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_110449C5(void) {
    __asm {
        lea ecx,[ebp-0x44]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_110449CE(void) {
    __asm {
        lea ecx,[ebp-0x50]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_110449D7(void) {
    __asm {
        lea ecx,[ebp-0x50]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_110449E0(void) {
    __asm {
        lea ecx,[ebp-0x5c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_110449E9(void) {
    __asm {
        lea ecx,[ebp-0x5c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_110449F2(void) {
    __asm {
        lea ecx,[ebp-0x68]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_110605B8;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110449FB(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x6c]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_110605B8
        jmp func_1103DB22
    }
}
