extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)
int appStrcmp(const wchar_t* String1, const wchar_t* String2) {
    return wcscmp(String1, String2);
}
