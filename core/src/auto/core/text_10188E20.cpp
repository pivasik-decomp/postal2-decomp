extern "C" int __declspec(dllimport) __stdcall WideCharToMultiByte(
    unsigned int CodePage, unsigned int dwFlags, const wchar_t* lpWideCharStr,
    int cchWideChar, char* lpMultiByteStr, int cbMultiByte, const char* lpDefaultChar, int* lpUsedDefaultChar);
extern "C" int __cdecl func_10188E20(const wchar_t* Str) {
    return WideCharToMultiByte(0, 0, Str, -1, 0, 0, 0, 0);
}
