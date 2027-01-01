// --- repacked from Worker 6 w92 Batch 36 (0x10294340) ---
extern "C" char D_102BAF48[];
extern "C" char D_102DAEDC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) int __cdecl appStricmp(const wchar_t* String1, const wchar_t* String2);
struct FNode {
    int Pad;
    wchar_t Name[0x40];
    FNode* Next;
};
struct FNodeList {
    FNode* First;
    FNode* Find(const wchar_t* Name);
};

FNode* FNodeList::Find(const wchar_t* Name) {
    try {
        for (FNode* N = First; N; N = N->Next) {
            if (!appStricmp(Name, N->Name))
                return N;
        }
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102DAEDC);
        throw;
    }
}
