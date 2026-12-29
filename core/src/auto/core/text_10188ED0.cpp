extern "C" int __declspec(dllimport) __stdcall MultiByteToWideChar(
    unsigned int CodePage, unsigned int dwFlags, const char* lpMultiByteStr,
    int cbMultiByte, wchar_t* lpWideCharStr, int cchWideChar);
extern "C" wchar_t* __cdecl func_10188ED0(wchar_t* Out, const char* In, int Len) {
    MultiByteToWideChar(0, 0, In, -1, Out, Len);
    return Out;
}
