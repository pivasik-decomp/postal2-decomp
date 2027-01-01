// --- repacked from src/auto/core/w254_func_1015C9E0.cpp (0x1015C9E0) ---
typedef unsigned int DWORD;
typedef unsigned short WORD;
typedef unsigned char BYTE;
extern "C" DWORD D_1023E6F0[256];
static inline WORD appToUpper(WORD c) {
    return (c < 'a' || c > 'z') ? c : (c - 32);
}
extern "C" DWORD __cdecl func_1015C9E0(const WORD* Data) {
    DWORD Hash = 0;
    while (*Data) {
        WORD Ch = appToUpper(*Data++);
        BYTE B = (BYTE)Ch;
        Hash = (Hash >> 8) ^ D_1023E6F0[(Hash ^ B) & 0xFF];
        B = (BYTE)(Ch >> 8);
        Hash = (Hash >> 8) ^ D_1023E6F0[(Hash ^ B) & 0xFF];
    }
    return Hash;
}
