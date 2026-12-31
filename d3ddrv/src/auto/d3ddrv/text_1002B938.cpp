extern "C" {
    __declspec(dllimport) int __cdecl imp_vsnprintf(char* s, unsigned int n, const char* fmt, void* ap);
    __declspec(dllimport) int __cdecl imp_atoi(const char* s);
    __declspec(dllimport) int __cdecl imp_isdigit(int c);
    __declspec(dllimport) int __cdecl imp_isalpha(int c);
    __declspec(dllimport) int __cdecl imp_isalnum(int c);
    __declspec(dllimport) int __cdecl imp_isspace(int c);
    __declspec(dllimport) int __cdecl imp_sscanf(const char* s, const char* fmt);
    __declspec(dllimport) void __cdecl imp_free(void* p);
    __declspec(dllimport) char* __cdecl imp_strdup(const char* s);
    __declspec(dllimport) char* __cdecl imp_setlocale(int cat, const char* loc);

    int __cdecl _vsnprintf(char* s, unsigned int n, const char* fmt, void* ap) { return imp_vsnprintf(s, n, fmt, ap); }
    int __cdecl atoi(const char* s) { return imp_atoi(s); }
    int __cdecl isdigit(int c) { return imp_isdigit(c); }
    int __cdecl isalpha(int c) { return imp_isalpha(c); }
    int __cdecl isalnum(int c) { return imp_isalnum(c); }
    int __cdecl isspace(int c) { return imp_isspace(c); }
    int __cdecl sscanf(const char* s, const char* fmt) { return imp_sscanf(s, fmt); }
    void __cdecl free(void* p) { imp_free(p); }
    char* __cdecl _strdup(const char* s) { return imp_strdup(s); }
    char* __cdecl setlocale(int cat, const char* loc) { return imp_setlocale(cat, loc); }
}
