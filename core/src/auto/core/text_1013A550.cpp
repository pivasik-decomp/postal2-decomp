extern "C" __declspec(dllimport) wchar_t* wcschr(const wchar_t*, wchar_t);
extern "C" wchar_t* appStrchr(const wchar_t* Str, int c) { return wcschr(Str, (wchar_t)c); }
