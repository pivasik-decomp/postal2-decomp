extern "C" __declspec(dllimport) int _wcsicmp(const wchar_t*, const wchar_t*);
extern "C" int appStricmp(const wchar_t* S1, const wchar_t* S2) { return _wcsicmp(S1, S2); }
