extern "C" __declspec(dllimport) wchar_t* wcstok(wchar_t*, const wchar_t*);
extern "C" wchar_t* appStrtok(wchar_t* Str, const wchar_t* Delim) { return wcstok(Str, Delim); }
