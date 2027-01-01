// --- repacked from Worker 6 w92 Batch 53 (0x1070CD10) ---
extern "C" { extern const wchar_t D_10720808[]; extern const wchar_t D_10723018[]; extern const wchar_t D_10723068[]; extern const wchar_t D_107230C4[]; }
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern "C" int __stdcall closesocket(unsigned int);
extern "C" int __stdcall WSAGetLastError();
enum EName { NAME_DevNet = 0x2fb };
struct FOutputDevice { __declspec(dllimport) void __cdecl Logf(EName, const wchar_t*, ...); };
__declspec(dllimport) FOutputDevice* GLog;
struct S {
    char pad[0xbc];
    unsigned int Socket;
    void __thiscall Close();
};
void __thiscall S::Close() {
    try {
        if (Socket) {
            if (closesocket(Socket))
                GLog->Logf(NAME_DevNet, D_10723068, WSAGetLastError());
            Socket = 0;
            GLog->Logf(NAME_DevNet, D_107230C4);
        }
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_10720808, D_10723018); throw; }
}
