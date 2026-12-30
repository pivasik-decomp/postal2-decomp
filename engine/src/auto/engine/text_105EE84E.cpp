// --- repacked from src/auto/engine/text_105EE854.cpp (0x105EE854) ---
typedef void (__cdecl *PVFV)();
extern "C" {
    extern PVFV D_1069116C[];
    extern PVFV D_1069126C[];
    void __cdecl func_105EE854() {
        for (PVFV* p = D_1069116C; p < D_1069126C; ++p) {
            if (*p) (**p)();
        }
    }
}

// --- repacked from src/auto/engine/text_105EE874.cpp (0x105EE874) ---
typedef void (__cdecl *PVFV)();
extern "C" {
    extern PVFV D_10691374[];
    extern PVFV D_10691474[];
    void __cdecl func_105EE874() {
        for (PVFV* p = D_10691374; p < D_10691474; ++p) {
            if (*p) (**p)();
        }
    }
}

// --- repacked from src/auto/engine/text_105EE8A0.cpp (0x105EE8A0) ---
extern "C" {
    extern void* D_1094975C;
    void __cdecl __clean_type_info_names_internal(void* p);
    void __cdecl func_105EE8A0() { __clean_type_info_names_internal(&D_1094975C); }
}
