// --- repacked from Worker 6 w92 Batch 35 (0x10285710) ---
extern "C" char D_102BAF48[];
extern "C" char D_102D2418[];
extern "C" char D_102D2454[];
extern "C" char D_102D24A0[];
extern "C" char D_102D2514[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) void __cdecl appThrowf(const wchar_t* Fmt, ...);
struct FArchiveV {
    virtual void V00();
    virtual void Serialize(void* Data, int Num);
};
struct FPropType {
    int Type;
    int ArrayDim;
    unsigned int Flags;
};
struct FScriptCompiler {
    char Pad[0x1c];
    FArchiveV Ar;
    void CheckExpr(const wchar_t* Msg);
    void EmitCast(const FPropType& Type, int Unused);
};

void FScriptCompiler::EmitCast(const FPropType& Type, int Unused) {
    try {
        if (Type.Flags & 2) {
            appThrowf((const wchar_t*)D_102D2454);
        }
        if (Type.ArrayDim > 1) {
            appThrowf((const wchar_t*)D_102D24A0);
        }
        CheckExpr((const wchar_t*)D_102D2514);
        if (Type.Type == 3) {
            unsigned char b = 0x14;
            Ar.Serialize(&b, 1);
        } else if (Type.Type == 7) {
            unsigned char b = 0x45;
            Ar.Serialize(&b, 1);
        } else {
            unsigned char b = 0x0f;
            Ar.Serialize(&b, 1);
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102D2418);
        throw;
    }
}
