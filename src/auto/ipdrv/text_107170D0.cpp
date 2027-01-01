// --- repacked from Worker 6 w92 Batch 50 (0x107170D0) ---
extern "C" { extern const wchar_t D_10720808[]; extern const wchar_t D_10725EFC[]; extern const wchar_t D_10725F10[]; extern const wchar_t D_10725F60[]; extern const wchar_t D_10725F90[]; extern const wchar_t D_10725FC0[]; extern const wchar_t D_10725FFC[]; extern const wchar_t D_10726038[]; }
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
        GWarn->Logf(D_10725F10);
        closesocket(Socket);
        GWarn->Logf(D_10725F60);
        GWarn->Logf(D_10725F90);
        GWarn->Logf(D_10725FC0, Stat1);
        GWarn->Logf(D_10725FFC, Stat2);
        GWarn->Logf(D_10726038, Stat3);
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_10720808, D_10725EFC); throw; }
}
