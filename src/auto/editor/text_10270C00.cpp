// --- repacked from Worker 6 w92 Batch 39 (0x10270C00) ---
extern "C" char D_102BAF48[];
extern "C" char D_102D0C20[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

struct Node {
    char Pad[0x38];
    float Dist;
};
extern "C" Node** D_1034305C;
extern "C" int D_10343060;
extern "C" Node* __cdecl FindMinNode() {
    try {
        Node* Best = D_1034305C[0];
        for (int i = 0; i < D_10343060; i++) {
            Node* Cur = D_1034305C[i];
            if (Best->Dist > Cur->Dist)
                Best = Cur;
        }
        return Best;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102D0C20);
        throw;
    }
}
