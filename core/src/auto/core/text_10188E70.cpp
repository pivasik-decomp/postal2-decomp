extern "C" int __declspec(dllimport) __stdcall WideCharToMultiByte(
    unsigned int CodePage, unsigned int dwFlags, const wchar_t* lpWideCharStr,
    int cchWideChar, char* lpMultiByteStr, int cbMultiByte, const char* lpDefaultChar, int* lpUsedDefaultChar);
extern "C" char* __cdecl func_10188E70(char* Out, const wchar_t* In, int Len) {
    WideCharToMultiByte(0, 0, In, -1, Out, Len, 0, 0);
    return Out;
}
