// --- repacked from src/auto/engine/text_105D5940.cpp (0x105D5940) ---
__declspec(dllimport) wchar_t* __cdecl appStrchr(const wchar_t* String, int c);
int func_105D5940(const wchar_t* S) {
    return appStrchr(S, L' ') == 0;
}
