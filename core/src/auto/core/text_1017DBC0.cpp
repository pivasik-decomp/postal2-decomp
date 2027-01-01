// --- repacked from src/auto/core/w254_func_1017DBC0.cpp (0x1017DBC0) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AF4E8[];
}
struct FOutDev { void Logf(const wchar_t* Fmt, ...); };
struct UInner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36();
    virtual const wchar_t* GetNameCPP(); // 0x94
};
struct UProp1017DBC0 {
    int pad[27];
    UInner* f6c;
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void ExportCppItem(FOutDev& Out, int Indent);
};
void UProp1017DBC0::ExportCppItem(FOutDev& Out, int Indent) {
    try {
        Out.Logf(_D_101A0014, f6c->GetNameCPP());
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AF4E8); throw; }
    }
}

// --- repacked from src/auto/core/w254_func_1017E2D0.cpp (0x1017E2D0) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    int appSprintf(wchar_t* Dest, const wchar_t* Fmt, ...);
    extern struct FNameEntry** _D_102E15F0;
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AE29C[];
    extern const wchar_t _D_101AE248[];
}
struct FNameEntry { int pad[3]; wchar_t Name[1]; };
struct FObj { int pad[8]; int NameIndex; };
struct FDelegate { FObj* Object; int FunctionName; };
struct UProp1017E2D0 {
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void ExportTextItem(wchar_t* ValueStr, FDelegate* PropertyValue, void* DefaultValue, int PortFlags);
};
void UProp1017E2D0::ExportTextItem(wchar_t* ValueStr, FDelegate* PropertyValue, void* DefaultValue, int PortFlags) {
    try {
        appSprintf(ValueStr, _D_101AE29C,
            _D_102E15F0[PropertyValue->Object->NameIndex]->Name,
            _D_102E15F0[PropertyValue->FunctionName]->Name);
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AE248); throw; }
    }
}

// --- repacked from src/auto/core/w254_func_1017E5A0.cpp (0x1017E5A0) ---
extern "C" void appSprintf(wchar_t* Dest, const wchar_t* Fmt, ...);
extern "C" void appUnwindf(const wchar_t* Fmt, ...);
extern "C" const wchar_t _D_101AE64C[];
extern "C" const wchar_t _D_101A3614[];
extern "C" const wchar_t _D_101A0014[];
extern "C" const wchar_t _D_101AE600[];

class UProp1017E5A0 {
public:
    const wchar_t* GetFullName(wchar_t* Str) const;
    void ExportTextItem(wchar_t* ValueStr, unsigned char* PropertyValue, unsigned char* DefaultValue, unsigned int PortFlags) const;
};

void UProp1017E5A0::ExportTextItem(wchar_t* ValueStr, unsigned char* PropertyValue, unsigned char* DefaultValue, unsigned int PortFlags) const {
    try {
        appSprintf(ValueStr, _D_101AE64C, *(float*)PropertyValue);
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
            appUnwindf(_D_101A0014, _D_101AE600);
            throw;
        }
    }
}

// --- repacked from src/auto/core/w254_func_1017E6C0.cpp (0x1017E6C0) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    int appSprintf(wchar_t* Dest, const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101A5490[];
    extern const wchar_t _D_101AE0F0[];
}
struct UProp1017E6C0 {
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void ExportTextItem(wchar_t* ValueStr, int* PropertyValue, int* DefaultValue, int PortFlags);
};
void UProp1017E6C0::ExportTextItem(wchar_t* ValueStr, int* PropertyValue, int* DefaultValue, int PortFlags) {
    try {
        appSprintf(ValueStr, _D_101A5490, *PropertyValue);
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AE0F0); throw; }
    }
}
