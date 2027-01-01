// --- repacked from Worker 6 w92 Batch 45 (0x1070CEE0) ---
extern "C" char D_10726098[];
extern "C" char D_10726098[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

extern "C" unsigned short __stdcall ntohs1070CEE0(unsigned short);
class __declspec(dllimport) FString {
public:
    ~FString();
    int A, B, C;
};
FString __cdecl Make1070CEE0(int Addr, int Port);
struct S1070CEE0 {
    char Pad[0x3ef2];
    unsigned short Port;
    unsigned int Addr;
    FString Get();
};
FString S1070CEE0::Get() {
    try {
        return Make1070CEE0(Addr, ntohs1070CEE0(Port));
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_10726098, (const wchar_t*)D_10726098);
        throw;
    }
}
