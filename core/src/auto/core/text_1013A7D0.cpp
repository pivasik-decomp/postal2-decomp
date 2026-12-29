extern "C" __declspec(dllimport) wchar_t* wcsstr(const wchar_t*, const wchar_t*);
extern "C" wchar_t* appStrstr(const wchar_t* Str, const wchar_t* Find) { return wcsstr(Str, Find); }
