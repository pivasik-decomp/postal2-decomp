extern "C" __declspec(dllimport) long wcstol(const wchar_t*, wchar_t**, int);
extern "C" int appStrtoi(const wchar_t* Start, wchar_t** End, int Base) { return (int)wcstol(Start, End, Base); }
