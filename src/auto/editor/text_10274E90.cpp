// --- repacked from Worker 6 w92 Batch 37 (0x10274E90) ---
extern "C" char D_102BAF48[];
extern "C" char D_102D0FC4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) const wchar_t* __cdecl appStrfind(const wchar_t* Str, const wchar_t* Find);
__declspec(dllimport) int __cdecl appStrlen(const wchar_t* String);
__declspec(dllimport) wchar_t* __cdecl appStrncpy(wchar_t* Dest, const wchar_t* Src, int Max);
__declspec(dllimport) wchar_t* __cdecl appStrchr(const wchar_t* String, int c);

extern "C" int __cdecl ParseParenValue(const wchar_t* Stream, const wchar_t* Match, wchar_t* Value, int MaxLen) {
    try {
        const wchar_t* Found = appStrfind(Stream, Match);
        if (!Found)
            return 0;
        const wchar_t* P = Found + appStrlen(Match);
        if (*P != '(')
            return 0;
        appStrncpy(Value, P + 1, MaxLen);
        wchar_t* End = appStrchr(Value, ')');
        if (End)
            *End = 0;
        return 1;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102D0FC4);
        throw;
    }
}
