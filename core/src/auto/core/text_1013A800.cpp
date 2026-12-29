extern "C" __declspec(dllimport) wchar_t* _wcsupr(wchar_t*);
extern "C" wchar_t* appStrupr(wchar_t* Str) { return _wcsupr(Str); }
