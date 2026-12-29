extern "C" __declspec(dllimport) __int64 _wtoi64(const wchar_t*);
extern "C" __int64 appAtoll(const wchar_t* Str) { return _wtoi64(Str); }
