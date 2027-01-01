// --- repacked from Worker 6 w92 Batch 53 (0x107051E0) ---
extern "C" {
    extern const wchar_t D_10720808[]; extern const wchar_t D_10721318[];
    struct FArchive {};
    FArchive& __cdecl D_1070136B(FArchive& Ar, void* a);
    FArchive& __cdecl D_107015DC(FArchive& Ar, void* b);
}
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct FURL {};
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive& Ar, FURL& U);
struct UDownload {
    __declspec(dllimport) virtual void __thiscall Serialize(FArchive& Ar);
};
struct D : public UDownload {
    char pad0[0x48c];
    FURL URL;
    char pad1[0x43];
    int A;
    char pad2[0x08];
    int B;
    void __thiscall Serialize(FArchive& Ar);
};
void __thiscall D::Serialize(FArchive& Ar) {
    try {
        UDownload::Serialize(Ar);
        D_107015DC(D_1070136B(Ar, &A), &B) << URL;
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_10720808, D_10721318); throw; }
}
