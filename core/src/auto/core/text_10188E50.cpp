extern "C" int __declspec(dllimport) __stdcall MultiByteToWideChar(
    unsigned int CodePage, unsigned int dwFlags, const char* lpMultiByteStr,
    int cbMultiByte, wchar_t* lpWideCharStr, int cchWideChar);
extern "C" int __cdecl func_10188E50(const char* Str) {
    return MultiByteToWideChar(0, 0, Str, -1, 0, 0);
}
