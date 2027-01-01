// --- repacked from Worker 6 w92 Batch 37 (0x102745E0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102D1064[];
extern "C" char D_102D107C[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) int __cdecl ParseCommand(const wchar_t** Stream, const wchar_t* Match);

extern "C" int __cdecl ParseTwoCmds(const wchar_t** Stream, const wchar_t* Match) {
    try {
        const wchar_t* Saved = *Stream;
        if (ParseCommand(Stream, (const wchar_t*)D_102D107C) && ParseCommand(Stream, Match))
            return 1;
        *Stream = Saved;
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102D1064);
        throw;
    }
}
