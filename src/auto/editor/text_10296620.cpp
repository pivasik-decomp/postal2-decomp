// --- repacked from Worker 6 w92 Batch 33 (0x10296620) ---
extern "C" char D_102BAF48[];
extern "C" char D_102DB24C[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FEdge96620 {
    char Pad[0x148];
    int V1;
    int V2;
    char Pad2[0x4];
    FEdge96620* Next;
    char Pad3[0x14];
    int Tag;
};
struct FBuilder96620 {
    char Pad[0x10038];
    int Count;
    char Pad2[0x4];
    int CurTag;
    FEdge96620* Head;
    void func_10296620(int A, int B, int C, int D, int E);
};

void FBuilder96620::func_10296620(int A, int B, int C, int D, int E) {
    try {
        if (B != -1 && C != -1) {
            for (FEdge96620* Edge = Head; Edge; Edge = Edge->Next) {
                if ((Edge->V1 == B && Edge->V2 == C) || (Edge->V1 == C && Edge->V2 == B)) {
                    Edge->Tag = CurTag;
                    Count++;
                }
            }
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102DB24C);
        throw;
    }
}
