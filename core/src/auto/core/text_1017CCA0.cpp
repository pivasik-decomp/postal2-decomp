// --- repacked from src/auto/core/w254_func_1017D130.cpp (0x1017D130) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AE4AC[];
    extern const wchar_t _D_101AE464[];
}
struct FOutDev {
    void Logf(const wchar_t* Fmt);
};
struct UProp1017D130 {
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void ExportCppItem(FOutDev& Out, int Indent);
};
void UProp1017D130::ExportCppItem(FOutDev& Out, int Indent) {
    try {
        Out.Logf(_D_101AE4AC);
    }
    catch (const wchar_t* Err) {
        throw Err;
    }
    catch (...) {
        try {
            appUnwindf(_D_101A3614, GetFullName(0));
        }
        catch (const wchar_t* Err) {
            throw Err;
        }
        catch (...) {
            appUnwindf(_D_101A0014, _D_101AE464);
            throw;
        }
    }
}

// --- repacked from src/auto/core/w254_func_1017D230.cpp (0x1017D230) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101ADFA0[];
    extern const wchar_t _D_101ADF58[];
}
struct UProp1017D230 {
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void ExportCppItem(FOutDev& Out, int Indent);
};
void UProp1017D230::ExportCppItem(FOutDev& Out, int Indent) {
    try {
        Out.Logf(_D_101ADFA0);
    }
    catch (const wchar_t* Err) {
        throw Err;
    }
    catch (...) {
        try {
            appUnwindf(_D_101A3614, GetFullName(0));
        }
        catch (const wchar_t* Err) {
            throw Err;
        }
        catch (...) {
            appUnwindf(_D_101A0014, _D_101ADF58);
            throw;
        }
    }
}

// --- repacked from src/auto/core/w254_func_1017D330.cpp (0x1017D330) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AE220[];
    extern const wchar_t _D_101AE1D0[];
}
struct UProp1017D330 {
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void ExportCppItem(FOutDev& Out, int Indent);
};
void UProp1017D330::ExportCppItem(FOutDev& Out, int Indent) {
    try {
        Out.Logf(_D_101AE220);
    }
    catch (const wchar_t* Err) {
        throw Err;
    }
    catch (...) {
        try {
            appUnwindf(_D_101A3614, GetFullName(0));
        }
        catch (const wchar_t* Err) {
            throw Err;
        }
        catch (...) {
            appUnwindf(_D_101A0014, _D_101AE1D0);
            throw;
        }
    }
}

// --- repacked from src/auto/core/w254_func_1017D430.cpp (0x1017D430) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101ADE20[];
    extern const wchar_t _D_101AEDC8[];
}
struct FOutDev_1017D430 {
    void Log(const wchar_t* Str);
    void Logf(const wchar_t* Fmt, ...);
};
struct UInner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34();
    virtual void ExportCppItem(FOutDev_1017D430& Out, int Indent); // 0x8c (slot 35)
    virtual void v36();
    virtual const wchar_t* GetNameCPP();                  // 0x94 (slot 37)
};
struct UProp1017D430 {
    int pad[27];
    UInner* f6c;
    UInner* f70;
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void ExportCppItem(FOutDev_1017D430& Out, int Indent);
};
void UProp1017D430::ExportCppItem(FOutDev_1017D430& Out, int Indent) {
    try {
        f6c->ExportCppItem(Out, 0); Out.Logf(_D_101ADE20, (int)f70);
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AEDC8); throw; }
    }
}

// --- repacked from src/auto/core/w254_func_1017D550.cpp (0x1017D550) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AE5F0[];
    extern const wchar_t _D_101AE5A8[];
}
struct UProp1017D550 {
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void ExportCppItem(FOutDev& Out, int Indent);
};
void UProp1017D550::ExportCppItem(FOutDev& Out, int Indent) {
    try {
        Out.Logf(_D_101AE5F0);
    }
    catch (const wchar_t* Err) {
        throw Err;
    }
    catch (...) {
        try {
            appUnwindf(_D_101A3614, GetFullName(0));
        }
        catch (const wchar_t* Err) {
            throw Err;
        }
        catch (...) {
            appUnwindf(_D_101A0014, _D_101AE5A8);
            throw;
        }
    }
}

// --- repacked from src/auto/core/w254_func_1017D650.cpp (0x1017D650) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AE0E4[];
    extern const wchar_t _D_101AE0A0[];
}
struct UProp1017D650 {
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void ExportCppItem(FOutDev& Out, int Indent);
};
void UProp1017D650::ExportCppItem(FOutDev& Out, int Indent) {
    try {
        Out.Logf(_D_101AE0E4);
    }
    catch (const wchar_t* Err) {
        throw Err;
    }
    catch (...) {
        try {
            appUnwindf(_D_101A3614, GetFullName(0));
        }
        catch (const wchar_t* Err) {
            throw Err;
        }
        catch (...) {
            appUnwindf(_D_101A0014, _D_101AE0A0);
            throw;
        }
    }
}

// --- repacked from src/auto/core/w254_func_1017D750.cpp (0x1017D750) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AF318[]; extern const wchar_t _D_101A0044[]; extern const wchar_t _D_101AF114[];
    extern const wchar_t _D_101AF2D4[];
}
struct FOutDev_1017D750 {
    void Log(const wchar_t* Str);
    void Logf(const wchar_t* Fmt, ...);
};
struct UInner_1017D750 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34();
    virtual void ExportCppItem(FOutDev_1017D750& Out, int Indent); // 0x8c (slot 35)
    virtual void v36();
    virtual const wchar_t* GetNameCPP();                  // 0x94 (slot 37)
};
struct UProp1017D750 {
    int pad[27];
    UInner_1017D750* f6c;
    UInner_1017D750* f70;
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void ExportCppItem(FOutDev_1017D750& Out, int Indent);
};
void UProp1017D750::ExportCppItem(FOutDev_1017D750& Out, int Indent) {
    try {
        Out.Log(_D_101AF318); f6c->ExportCppItem(Out, 0); Out.Log(_D_101A0044); f70->ExportCppItem(Out, 0); Out.Log(_D_101AF114);
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AF2D4); throw; }
    }
}

// --- repacked from src/auto/core/w254_func_1017D8A0.cpp (0x1017D8A0) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AEA5C[];
    extern const wchar_t _D_101AEA14[];
}
struct UProp1017D8A0 {
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void ExportCppItem(FOutDev& Out, int Indent);
};
void UProp1017D8A0::ExportCppItem(FOutDev& Out, int Indent) {
    try {
        Out.Logf(_D_101AEA5C);
    }
    catch (const wchar_t* Err) {
        throw Err;
    }
    catch (...) {
        try {
            appUnwindf(_D_101A3614, GetFullName(0));
        }
        catch (const wchar_t* Err) {
            throw Err;
        }
        catch (...) {
            appUnwindf(_D_101A0014, _D_101AEA14);
            throw;
        }
    }
}

// --- repacked from src/auto/core/w254_func_1017D9A0.cpp (0x1017D9A0) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AE7CC[];
    extern const wchar_t _D_101AE780[];
}
struct FOutDev_1017D9A0 {
    void Log(const wchar_t* Str);
    void Logf(const wchar_t* Fmt, ...);
};
struct UInner_1017D9A0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34();
    virtual void ExportCppItem(FOutDev_1017D9A0& Out, int Indent); // 0x8c (slot 35)
    virtual void v36();
    virtual const wchar_t* GetNameCPP();                  // 0x94 (slot 37)
};
struct UProp1017D9A0 {
    int pad[27];
    UInner_1017D9A0* f6c;
    UInner_1017D9A0* f70;
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void ExportCppItem(FOutDev_1017D9A0& Out, int Indent);
};
void UProp1017D9A0::ExportCppItem(FOutDev_1017D9A0& Out, int Indent) {
    try {
        Out.Logf(_D_101AE7CC, f6c->GetNameCPP());
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AE780); throw; }
    }
}

// --- repacked from src/auto/core/w254_func_1017DAC0.cpp (0x1017DAC0) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AEBD4[];
    extern const wchar_t _D_101AEB90[];
}
struct UProp1017DAC0 {
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void ExportCppItem(FOutDev& Out, int Indent);
};
void UProp1017DAC0::ExportCppItem(FOutDev& Out, int Indent) {
    try {
        Out.Logf(_D_101AEBD4);
    }
    catch (const wchar_t* Err) {
        throw Err;
    }
    catch (...) {
        try {
            appUnwindf(_D_101A3614, GetFullName(0));
        }
        catch (const wchar_t* Err) {
            throw Err;
        }
        catch (...) {
            appUnwindf(_D_101A0014, _D_101AEB90);
            throw;
        }
    }
}
