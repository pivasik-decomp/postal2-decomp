// --- repacked from Worker 6 w92 Batch 53 (0x10706140) ---
extern "C" { extern const wchar_t D_10720808[]; extern const wchar_t D_10721868[]; extern const wchar_t D_107218A8[]; }
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct FOutputDevice { __declspec(dllimport) void __cdecl Logf(const wchar_t*, ...); };
struct FGuid { __declspec(dllimport) wchar_t* __thiscall String() const; };
struct FPackageInfo { char pad[0x14]; FGuid Guid; };
struct UNetConnection { char pad[0x28]; FOutputDevice Log; };
struct UDownload {
    __declspec(dllimport) virtual int __thiscall TrySkipFile();
};
struct D : public UDownload {
    char pad0[0x24];
    UNetConnection* Connection;
    int pad1;
    FPackageInfo* Info;
    char pad2[0x430];
    unsigned char State;
    int __thiscall TrySkipFile();
};
int __thiscall D::TrySkipFile() {
    try {
        if (UDownload::TrySkipFile()) {
            State = 6;
            Connection->Log.Logf(D_107218A8, Info->Guid.String());
            return 1;
        }
        return 0;
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_10720808, D_10721868); throw; }
}
