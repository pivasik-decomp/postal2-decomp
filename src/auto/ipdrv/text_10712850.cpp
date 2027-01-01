// --- repacked from Worker 6 w92 Batch 50 (0x10712850) ---
extern "C" { extern const wchar_t D_10720808[]; extern const wchar_t D_107249D8[]; extern const wchar_t D_107249EC[]; extern const wchar_t D_10724A30[]; extern const wchar_t D_10724A68[]; extern const wchar_t D_10724AA4[]; extern const wchar_t D_10724AE0[]; }
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct FOutputDevice { __declspec(dllimport) void __cdecl Logf(const wchar_t*, ...); };
struct FFeedbackContext : public FOutputDevice {};
__declspec(dllimport) FFeedbackContext* GWarn;
extern "C" int __stdcall closesocket(unsigned int);
struct S {
    char pad[0x1f0];
    unsigned int Socket;
    int Stat1;
    int Stat2;
    int Stat3;
    void __thiscall Destroy();
};
void __thiscall S::Destroy() {
    try {
        GWarn->Logf(D_107249EC);
        closesocket(Socket);
        GWarn->Logf(D_10724A30);
        GWarn->Logf(D_10724A68, Stat1);
        GWarn->Logf(D_10724AA4, Stat2);
        GWarn->Logf(D_10724AE0, Stat3);
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_10720808, D_107249D8); throw; }
}
