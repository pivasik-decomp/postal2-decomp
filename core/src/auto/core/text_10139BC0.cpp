extern "C" __declspec(dllimport) double atof(const char*);
extern "C" const char* appToAnsi(const wchar_t* Str, char* ACh);
extern "C" float appAtof(const wchar_t* String) {
    return (float)atof(appToAnsi(String, 0));
}
