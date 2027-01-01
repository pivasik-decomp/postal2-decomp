// --- repacked from src/auto/core/w254_func_10165E20.cpp (0x10165E20) ---
typedef wchar_t TCHAR;
typedef unsigned int DWORD;
extern "C" int __cdecl func_1013A5F0(const TCHAR* S);
extern "C" DWORD D_1023E6F0[];
extern "C" DWORD __cdecl func_10165E20(const TCHAR* Data) {
    int Length = func_1013A5F0(Data);
    DWORD CRC = 0xFFFFFFFF;
    for (int i = 0; i < Length; i++) {
        TCHAR C = Data[i];
        CRC = (CRC << 8) ^ D_1023E6F0[(CRC >> 24) ^ (C & 0xFF)];
        CRC = (CRC << 8) ^ D_1023E6F0[(CRC >> 24) ^ (C >> 8)];
    }
    return ~CRC;
}
