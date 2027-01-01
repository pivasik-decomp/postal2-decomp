// --- repacked from Worker 6 w92 Batch 40 (0x10249100) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C8BB4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

__declspec(dllimport) int __cdecl appAtoi(const wchar_t* Str);
class __declspec(dllimport) FString {
public:
    const wchar_t* operator*() const;
};
class __declspec(dllimport) FOutputDevice {
public:
    void Log(const wchar_t* Str);
};
struct Entry {
    char Pad[0x34];
    FString Str;
};
struct Table {
    char Pad[0x90];
    Entry* Entries[16];
};
extern "C" void __stdcall LogEntry(Table* T, const wchar_t* IdxStr, FOutputDevice* Ar) {
    try {
        unsigned int Idx = (unsigned int)appAtoi(IdxStr);
        if (Idx <= 15 && T->Entries[Idx])
            Ar->Log(*T->Entries[Idx]->Str);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C8BB4);
        throw;
    }
}
