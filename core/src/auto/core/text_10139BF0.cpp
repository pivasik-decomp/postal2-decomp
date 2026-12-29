extern "C" __declspec(dllimport) int _wtoi(const wchar_t*);
extern "C" int appAtoi(const wchar_t* Str) { return _wtoi(Str); }
