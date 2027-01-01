// --- repacked from Worker 6 w92 Batch 39 (0x10286070) ---
extern "C" char D_102BAF48[];
extern "C" char D_102D598C[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

struct Elem8F8 {
    int Id;
    char Pad[0x8f4];
};
struct S10286070 {
    char Pad[0x90];
    int Num;
    char Pad2[0xc];
    Elem8F8 Items[1];
    int Find(int Id);
};
int S10286070::Find(int Id) {
    try {
        for (int i = Num - 1; i > 0; i--)
            if (Items[i].Id == Id)
                return i;
        return -1;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102D598C);
        throw;
    }
}
