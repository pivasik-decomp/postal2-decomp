// --- repacked from Worker 6 w92 Batch 48 (0x1023D2B0) ---
extern "C" {
    extern const wchar_t D_102BAF48[];
    extern const char D_102E55CC[];
    void __stdcall func_102A1CBA(void*, const void*);
}
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);

extern "C" const wchar_t D_102C5F50[];
struct FArchive {};
struct S3D { short a, b, c, d, e, f; };
extern "C" FArchive& __cdecl D_102022A7(FArchive&, short&);
extern "C" FArchive& __cdecl D_102022B6(FArchive&, short&);
extern "C" FArchive& __cdecl Ser3D(FArchive& Ar, S3D& s) {
    try {
        D_102022B6(D_102022A7(D_102022A7(D_102022B6(D_102022A7(Ar, s.a), s.b), s.d), s.e), s.f);
        return Ar;
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_102BAF48, D_102C5F50); throw; }
}
