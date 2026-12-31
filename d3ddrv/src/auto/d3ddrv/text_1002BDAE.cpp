extern "C" {
    extern void* D_100C5378;
    __declspec(dllimport) void __cdecl imp_initterm(void* a, void* b);
    __declspec(dllimport) int __cdecl imp_initterm_e(void* a, void* b);
    __declspec(dllimport) int __cdecl imp_except_handler4_common(void* a, void* b, void* c, void* d, void* e, void* f);
    __declspec(dllimport) void __cdecl imp_crt_debugger_hook(int reserved);
    __declspec(dllimport) long __cdecl imp_crtUnhandledException(void* ep);
    __declspec(dllimport) void __cdecl imp_crtTerminateProcess(unsigned int code);
    __declspec(dllimport) void __cdecl imp_clean_type_info_names_internal(void* p);

    void __cdecl _initterm(void* a, void* b) { imp_initterm(a, b); }
    int __cdecl _initterm_e(void* a, void* b) { return imp_initterm_e(a, b); }
    __declspec(noinline) void __cdecl __clean_type_info_names_internal(void* p);
    void __cdecl func_1002BDBA(void) { __clean_type_info_names_internal(&D_100C5378); }
    int __cdecl _except_handler4_common(void* a, void* b, void* c, void* d, void* e, void* f) { return imp_except_handler4_common(a, b, c, d, e, f); }
    void __cdecl _crt_debugger_hook(int reserved) { imp_crt_debugger_hook(reserved); }
    long __cdecl __crtUnhandledException(void* ep) { return imp_crtUnhandledException(ep); }
    void __cdecl __crtTerminateProcess(unsigned int code) { imp_crtTerminateProcess(code); }
    __declspec(noinline) void __cdecl __clean_type_info_names_internal(void* p) { imp_clean_type_info_names_internal(p); }
}
