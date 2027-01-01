// --- repacked from src/auto/core/w254_func_1015AD40.cpp (0x1015AD40) ---
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int IsValidIndex(int i);
};

extern "C" {
    extern void* D_101F0008;
    extern const wchar_t D_101A267C[];
    extern const wchar_t D_101A719C[];
    extern const wchar_t D_101A71B8[];
    extern const wchar_t D_101A7178[];
    extern const wchar_t D_101A0014[];
    void __cdecl func_101662E0(const wchar_t*, const wchar_t*);
    const wchar_t* __cdecl func_10160220(const wchar_t*, const wchar_t*, int);
    void __cdecl func_10160500(void*, const wchar_t*, ...);
}

struct ULinkerLoad {
    char pad_00[0x78];
    FArray ImportMap;
    FArray ExportMap;
    void* CreateExport(int Index);
    void* CreateImport(int Index);
    void* IndexToObject(int Index);
};

void* ULinkerLoad::IndexToObject(int Index)
{
    try {
        if (Index > 0) {
            if (!ExportMap.IsValidIndex(Index - 1)) {
                func_10160500(D_101F0008, func_10160220(D_101A719C, D_101A267C, 0), Index - 1, ExportMap.ArrayNum);
            }
            return CreateExport(Index - 1);
        } else if (Index < 0) {
            if (!ImportMap.IsValidIndex(-Index - 1)) {
                func_10160500(D_101F0008, func_10160220(D_101A71B8, D_101A267C, 0), -Index - 1, ImportMap.ArrayNum);
            }
            return CreateImport(-Index - 1);
        } else {
            return 0;
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        func_101662E0(D_101A0014, D_101A7178);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_1015AEC0.cpp (0x1015AEC0) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101A6D94[];
}
struct UObj1015AEC0 {
    int pad[16];
    int Count; // 0x40
    void Step(int i);
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void Loop();
};
void UObj1015AEC0::Loop() {
    try {
        for (int i = 0; i < Count; i++) {
            Step(i);
        }
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101A6D94); throw; }
    }
}

// --- repacked from src/auto/core/w254_func_1015AFD0.cpp (0x1015AFD0) ---
struct FName {
    int Index;
};

struct FLinker {
    char Pad[0x4c];
    int* NameMap; // 0x4c
    int func_1015AFD0(const FName& Name);
};

int FLinker::func_1015AFD0(const FName& Name) {
    return NameMap[Name.Index];
}
